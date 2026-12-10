#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0026D1A0
// Address: 0x26d1a0 - 0x26d320
void sub_0026D1A0_0x26d1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D1A0_0x26d1a0");
#endif

    switch (ctx->pc) {
        case 0x26d1f8u: goto label_26d1f8;
        case 0x26d28cu: goto label_26d28c;
        case 0x26d2c4u: goto label_26d2c4;
        case 0x26d310u: goto label_26d310;
        default: break;
    }

    ctx->pc = 0x26d1a0u;

    // 0x26d1a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x26d1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26d1a4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26d1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26d1a8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26d1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26d1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26d1b0: 0x24842203  addiu       $a0, $a0, 0x2203
    ctx->pc = 0x26d1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8707));
    // 0x26d1b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26d1b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x26d1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26d1bc: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x26d1bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26d1c0: 0x14800053  bnez        $a0, . + 4 + (0x53 << 2)
    ctx->pc = 0x26D1C0u;
    {
        const bool branch_taken_0x26d1c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d1c0) {
            ctx->pc = 0x26D310u;
            goto label_26d310;
        }
    }
    ctx->pc = 0x26D1C8u;
    // 0x26d1c8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26d1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26d1cc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x26d1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x26d1d0: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x26d1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
    // 0x26d1d4: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x26d1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x26d1d8: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x26d1d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26d1dc: 0x10a4004c  beq         $a1, $a0, . + 4 + (0x4C << 2)
    ctx->pc = 0x26D1DCu;
    {
        const bool branch_taken_0x26d1dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x26d1dc) {
            ctx->pc = 0x26D310u;
            goto label_26d310;
        }
    }
    ctx->pc = 0x26D1E4u;
    // 0x26d1e4: 0x90c70001  lbu         $a3, 0x1($a2)
    ctx->pc = 0x26d1e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x26d1e8: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x26d1e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x26d1ec: 0x2529e1f0  addiu       $t1, $t1, -0x1E10
    ctx->pc = 0x26d1ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959600));
    // 0x26d1f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26d1f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d1f4: 0x24c60012  addiu       $a2, $a2, 0x12
    ctx->pc = 0x26d1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18));
label_26d1f8:
    // 0x26d1f8: 0x91240012  lbu         $a0, 0x12($t1)
    ctx->pc = 0x26d1f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 18)));
    // 0x26d1fc: 0x14870031  bne         $a0, $a3, . + 4 + (0x31 << 2)
    ctx->pc = 0x26D1FCu;
    {
        const bool branch_taken_0x26d1fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x26d1fc) {
            ctx->pc = 0x26D2C4u;
            goto label_26d2c4;
        }
    }
    ctx->pc = 0x26D204u;
    // 0x26d204: 0x8d240004  lw          $a0, 0x4($t1)
    ctx->pc = 0x26d204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x26d208: 0x9084002c  lbu         $a0, 0x2C($a0)
    ctx->pc = 0x26d208u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x26d20c: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x26D20Cu;
    {
        const bool branch_taken_0x26d20c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d20c) {
            ctx->pc = 0x26D2C4u;
            goto label_26d2c4;
        }
    }
    ctx->pc = 0x26D214u;
    // 0x26d214: 0x91250011  lbu         $a1, 0x11($t1)
    ctx->pc = 0x26d214u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 17)));
    // 0x26d218: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x26d218u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26d21c: 0x14a40029  bne         $a1, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x26D21Cu;
    {
        const bool branch_taken_0x26d21c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x26d21c) {
            ctx->pc = 0x26D2C4u;
            goto label_26d2c4;
        }
    }
    ctx->pc = 0x26D224u;
    // 0x26d224: 0x91250000  lbu         $a1, 0x0($t1)
    ctx->pc = 0x26d224u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x26d228: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x26d228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26d22c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26d22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26d230: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26d230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26d234: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x26d234u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26d238: 0x24842210  addiu       $a0, $a0, 0x2210
    ctx->pc = 0x26d238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8720));
    // 0x26d23c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d240: 0x24632201  addiu       $v1, $v1, 0x2201
    ctx->pc = 0x26d240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8705));
    // 0x26d244: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x26d244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x26d248: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x26d248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26d24c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x26d24cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x26d250: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x26d250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26d254: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x26D254u;
    {
        const bool branch_taken_0x26d254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d254) {
            ctx->pc = 0x26D28Cu;
            goto label_26d28c;
        }
    }
    ctx->pc = 0x26D25Cu;
    // 0x26d25c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26d25cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26d260: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d264: 0x2484220c  addiu       $a0, $a0, 0x220C
    ctx->pc = 0x26d264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8716));
    // 0x26d268: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26d268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26d26c: 0x906417cc  lbu         $a0, 0x17CC($v1)
    ctx->pc = 0x26d26cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717CCu));
    // 0x26d270: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26d270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26d274: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26d274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d278: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x26d278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x26d27c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26d27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d280: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x26d280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26d284: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x26D284u;
    {
        const bool branch_taken_0x26d284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D284u;
        // 0x26d288: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d284) {
            ctx->pc = 0x26D2BCu;
            goto label_26d2bc;
        }
    }
    ctx->pc = 0x26D28Cu;
label_26d28c:
    // 0x26d28c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d290: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26d290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26d294: 0x906517cc  lbu         $a1, 0x17CC($v1)
    ctx->pc = 0x26d294u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5717CCu));
    // 0x26d298: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d29c: 0x2463220c  addiu       $v1, $v1, 0x220C
    ctx->pc = 0x26d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8716));
    // 0x26d2a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x26d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26d2a4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x26d2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x26d2a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26d2ac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x26d2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x26d2b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26d2b4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x26d2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26d2b8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x26d2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_26d2bc:
    // 0x26d2bc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x26D2BCu;
    {
        const bool branch_taken_0x26d2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D2BCu;
        // 0x26d2c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d2bc) {
            ctx->pc = 0x26D314u;
            goto label_26d314;
        }
    }
    ctx->pc = 0x26D2C4u;
label_26d2c4:
    // 0x26d2c4: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x26d2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x26d2c8: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x26d2c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26d2cc: 0x29040016  slti        $a0, $t0, 0x16
    ctx->pc = 0x26d2ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x26d2d0: 0x1480ffc9  bnez        $a0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x26D2D0u;
    {
        const bool branch_taken_0x26d2d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D2D0u;
        // 0x26d2d4: 0x25290240  addiu       $t1, $t1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d2d0) {
            ctx->pc = 0x26D1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d1f8;
        }
    }
    ctx->pc = 0x26D2D8u;
    // 0x26d2d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26d2dc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x26d2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26d2e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26d2e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d2e8: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x26d2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26d2ec: 0x24632210  addiu       $v1, $v1, 0x2210
    ctx->pc = 0x26d2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8720));
    // 0x26d2f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26d2f4: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x26d2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26d2f8: 0x2442220c  addiu       $v0, $v0, 0x220C
    ctx->pc = 0x26d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8716));
    // 0x26d2fc: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x26d2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x26d300: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x26d300u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x26d304: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26d304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d308: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26D308u;
    {
        const bool branch_taken_0x26d308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D308u;
        // 0x26d30c: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d308) {
            ctx->pc = 0x26D314u;
            goto label_26d314;
        }
    }
    ctx->pc = 0x26D310u;
label_26d310:
    // 0x26d310: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26d310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26d314:
    // 0x26d314: 0x3e00008  jr          $ra
    ctx->pc = 0x26D314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D31Cu;
    // 0x26d31c: 0x0  nop
    ctx->pc = 0x26d31cu;
    // NOP
    ctx->pc = 0x26d320u;
}
