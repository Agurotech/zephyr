/* _________________________
 *
 *   Innoseis CONFIDENTIAL
 * _________________________
 *
 *  Copyright 2013-2021 Innoseis B.V.
 *
 *  All Rights Reserved.
 *
 * NOTICE:  All information contained herein is, and remains
 * the property of Innoseis B.V..
 * The intellectual and technical concepts contained herein are
 * proprietary to Innoseis and may be covered by Dutch and Foreign
 * Patents, patents in process, and are protected by trade secret
 * or copyright law.
 *
 * Dissemination of this information or reproduction of this material
 * is strictly forbidden unless prior written permission is obtained
 * from Innoseis B.V.
 */

#ifndef ZEPHYR_INCLUDE_DRIVERS_SENSOR_TMP116_H_
#define ZEPHYR_INCLUDE_DRIVERS_SENSOR_TMP116_H_

#include <device.h>

int tmp116_eeprom_read(const struct device *dev, _off_t offset, void *data,
		       size_t len);

#endif //ZEPHYR_INCLUDE_DRIVERS_SENSOR_TMP116_H_
