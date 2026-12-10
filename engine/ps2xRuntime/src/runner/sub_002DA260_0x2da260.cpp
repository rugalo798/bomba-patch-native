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

// Function: sub_002DA260
// Address: 0x2da260 - 0x2da540
void sub_002DA260_0x2da260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA260_0x2da260");
#endif

    switch (ctx->pc) {
        case 0x2da298u: goto label_2da298;
        case 0x2da2a8u: goto label_2da2a8;
        case 0x2da2c8u: goto label_2da2c8;
        case 0x2da2d0u: goto label_2da2d0;
        case 0x2da2d8u: goto label_2da2d8;
        case 0x2da2e0u: goto label_2da2e0;
        case 0x2da2e8u: goto label_2da2e8;
        case 0x2da2f0u: goto label_2da2f0;
        case 0x2da300u: goto label_2da300;
        case 0x2da330u: goto label_2da330;
        case 0x2da370u: goto label_2da370;
        case 0x2da378u: goto label_2da378;
        case 0x2da380u: goto label_2da380;
        case 0x2da388u: goto label_2da388;
        case 0x2da494u: goto label_2da494;
        case 0x2da4ccu: goto label_2da4cc;
        case 0x2da4ecu: goto label_2da4ec;
        case 0x2da4f4u: goto label_2da4f4;
        case 0x2da4fcu: goto label_2da4fc;
        case 0x2da50cu: goto label_2da50c;
        case 0x2da514u: goto label_2da514;
        case 0x2da51cu: goto label_2da51c;
        default: break;
    }

    ctx->pc = 0x2da260u;

    // 0x2da260: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2da260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2da264: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2da264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2da268: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2da268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2da26c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2da26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2da270: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2da270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2da274: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2da274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2da278: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2da278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da27c: 0x120000a7  beqz        $s0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x2DA27Cu;
    {
        const bool branch_taken_0x2da27c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da27c) {
            ctx->pc = 0x2DA51Cu;
            goto label_2da51c;
        }
    }
    ctx->pc = 0x2DA284u;
    // 0x2da284: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x2da284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2da288: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA288u;
    {
        const bool branch_taken_0x2da288 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da288) {
            ctx->pc = 0x2DA298u;
            goto label_2da298;
        }
    }
    ctx->pc = 0x2DA290u;
    // 0x2da290: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA290u;
    {
        const bool branch_taken_0x2da290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA290u;
        // 0x2da294: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da290) {
            ctx->pc = 0x2DA2A8u;
            goto label_2da2a8;
        }
    }
    ctx->pc = 0x2DA298u;
label_2da298:
    // 0x2da298: 0x4a30003  bgezl       $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA298u;
    {
        const bool branch_taken_0x2da298 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2da298) {
            ctx->pc = 0x2DA29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA298u;
            // 0x2da29c: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA2A8u;
            goto label_2da2a8;
        }
    }
    ctx->pc = 0x2DA2A0u;
    // 0x2da2a0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DA2A0u;
    {
        const bool branch_taken_0x2da2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2A0u;
        // 0x2da2a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da2a0) {
            ctx->pc = 0x2DA2A8u;
            goto label_2da2a8;
        }
    }
    ctx->pc = 0x2DA2A8u;
label_2da2a8:
    // 0x2da2a8: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x2da2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2da2ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2da2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2da2b0: 0x50a30009  beql        $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA2B0u;
    {
        const bool branch_taken_0x2da2b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2da2b0) {
            ctx->pc = 0x2DA2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA2B0u;
            // 0x2da2b4: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA2D8u;
            goto label_2da2d8;
        }
    }
    ctx->pc = 0x2DA2B8u;
    // 0x2da2b8: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA2B8u;
    {
        const bool branch_taken_0x2da2b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da2b8) {
            ctx->pc = 0x2DA2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA2B8u;
            // 0x2da2bc: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA2C8u;
            goto label_2da2c8;
        }
    }
    ctx->pc = 0x2DA2C0u;
    // 0x2da2c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA2C0u;
    {
        const bool branch_taken_0x2da2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da2c0) {
            ctx->pc = 0x2DA2E8u;
            goto label_2da2e8;
        }
    }
    ctx->pc = 0x2DA2C8u;
label_2da2c8:
    // 0x2da2c8: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2DA2C8u;
    SET_GPR_U32(ctx, 31, 0x2DA2D0u);
    ctx->pc = 0x2DA2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA2C8u;
    // 0x2da2cc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2DA2C8u, 0x2DA2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA2D0u;
label_2da2d0:
    // 0x2da2d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DA2D0u;
    {
        const bool branch_taken_0x2da2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da2d0) {
            ctx->pc = 0x2DA2F0u;
            goto label_2da2f0;
        }
    }
    ctx->pc = 0x2DA2D8u;
label_2da2d8:
    // 0x2da2d8: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2DA2D8u;
    SET_GPR_U32(ctx, 31, 0x2DA2E0u);
    ctx->pc = 0x2DA2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA2D8u;
    // 0x2da2dc: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2DA2D8u, 0x2DA2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA2E0u;
label_2da2e0:
    // 0x2da2e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA2E0u;
    {
        const bool branch_taken_0x2da2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da2e0) {
            ctx->pc = 0x2DA2F0u;
            goto label_2da2f0;
        }
    }
    ctx->pc = 0x2DA2E8u;
label_2da2e8:
    // 0x2da2e8: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2DA2E8u;
    {
        const bool branch_taken_0x2da2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2E8u;
        // 0x2da2ec: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da2e8) {
            ctx->pc = 0x2DA520u;
            goto label_2da520;
        }
    }
    ctx->pc = 0x2DA2F0u;
label_2da2f0:
    // 0x2da2f0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2da2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2da2f4: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2da2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2da2f8: 0x24c660a0  addiu       $a2, $a2, 0x60A0
    ctx->pc = 0x2da2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24736));
    // 0x2da2fc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2da2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2da300:
    // 0x2da300: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2da300u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2da304: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2da304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2da308: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2da308u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2da30c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2da30cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2da310: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2da310u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2da314: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2da314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2da318: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DA318u;
    {
        const bool branch_taken_0x2da318 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2DA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA318u;
        // 0x2da31c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da318) {
            ctx->pc = 0x2DA300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da300;
        }
    }
    ctx->pc = 0x2DA320u;
    // 0x2da320: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2da320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2da324: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2da324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2da328: 0x24c660e0  addiu       $a2, $a2, 0x60E0
    ctx->pc = 0x2da328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24800));
    // 0x2da32c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2da32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2da330:
    // 0x2da330: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2da330u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2da334: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2da334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2da338: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2da338u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2da33c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2da33cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2da340: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2da340u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2da344: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2da344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2da348: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DA348u;
    {
        const bool branch_taken_0x2da348 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2DA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA348u;
        // 0x2da34c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da348) {
            ctx->pc = 0x2DA330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da330;
        }
    }
    ctx->pc = 0x2DA350u;
    // 0x2da350: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x2da350u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2da354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2da354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2da358: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA358u;
    {
        const bool branch_taken_0x2da358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2da358) {
            ctx->pc = 0x2DA35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA358u;
            // 0x2da35c: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA380u;
            goto label_2da380;
        }
    }
    ctx->pc = 0x2DA360u;
    // 0x2da360: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA360u;
    {
        const bool branch_taken_0x2da360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da360) {
            ctx->pc = 0x2DA364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA360u;
            // 0x2da364: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA370u;
            goto label_2da370;
        }
    }
    ctx->pc = 0x2DA368u;
    // 0x2da368: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DA368u;
    {
        const bool branch_taken_0x2da368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da368) {
            ctx->pc = 0x2DA388u;
            goto label_2da388;
        }
    }
    ctx->pc = 0x2DA370u;
label_2da370:
    // 0x2da370: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DA370u;
    SET_GPR_U32(ctx, 31, 0x2DA378u);
    ctx->pc = 0x2DA374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA370u;
    // 0x2da374: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DA370u, 0x2DA378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA378u;
label_2da378:
    // 0x2da378: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA378u;
    {
        const bool branch_taken_0x2da378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da378) {
            ctx->pc = 0x2DA388u;
            goto label_2da388;
        }
    }
    ctx->pc = 0x2DA380u;
label_2da380:
    // 0x2da380: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DA380u;
    SET_GPR_U32(ctx, 31, 0x2DA388u);
    ctx->pc = 0x2DA384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA380u;
    // 0x2da384: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DA380u, 0x2DA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA388u;
label_2da388:
    // 0x2da388: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da38c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2da38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2da390: 0xc4415fe4  lwc1        $f1, 0x5FE4($v0)
    ctx->pc = 0x2da390u;
    { uint32_t bits = FAST_READ32(0x395FE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2da394: 0x27b30084  addiu       $s3, $sp, 0x84
    ctx->pc = 0x2da394u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2da398: 0xc4625fe0  lwc1        $f2, 0x5FE0($v1)
    ctx->pc = 0x2da398u;
    { uint32_t bits = FAST_READ32(0x395FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2da39c: 0x27b20088  addiu       $s2, $sp, 0x88
    ctx->pc = 0x2da39cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2da3a0: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x2da3a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2da3a4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2da3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2da3a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da3ac: 0xc4405fec  lwc1        $f0, 0x5FEC($v0)
    ctx->pc = 0x2da3acu;
    { uint32_t bits = FAST_READ32(0x395FECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da3b0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2da3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2da3b4: 0xc4655fe8  lwc1        $f5, 0x5FE8($v1)
    ctx->pc = 0x2da3b4u;
    { uint32_t bits = FAST_READ32(0x395FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2da3b8: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x2da3b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2da3bc: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x2da3bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2da3c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da3c4: 0xc4435ff4  lwc1        $f3, 0x5FF4($v0)
    ctx->pc = 0x2da3c4u;
    { uint32_t bits = FAST_READ32(0x395FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2da3c8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2da3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2da3cc: 0xc4645ff0  lwc1        $f4, 0x5FF0($v1)
    ctx->pc = 0x2da3ccu;
    { uint32_t bits = FAST_READ32(0x395FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2da3d0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x2da3d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2da3d4: 0xe7a50058  swc1        $f5, 0x58($sp)
    ctx->pc = 0x2da3d4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2da3d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da3dc: 0xc4415ffc  lwc1        $f1, 0x5FFC($v0)
    ctx->pc = 0x2da3dcu;
    { uint32_t bits = FAST_READ32(0x395FFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2da3e0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2da3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2da3e4: 0xc4625ff8  lwc1        $f2, 0x5FF8($v1)
    ctx->pc = 0x2da3e4u;
    { uint32_t bits = FAST_READ32(0x395FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2da3e8: 0xe7a30064  swc1        $f3, 0x64($sp)
    ctx->pc = 0x2da3e8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2da3ec: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x2da3ecu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2da3f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da3f4: 0xc4406000  lwc1        $f0, 0x6000($v0)
    ctx->pc = 0x2da3f4u;
    { uint32_t bits = FAST_READ32(0x396000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da3f8: 0x3c034160  lui         $v1, 0x4160
    ctx->pc = 0x2da3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16736 << 16));
    // 0x2da3fc: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x2da3fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2da400: 0xe7a20068  swc1        $f2, 0x68($sp)
    ctx->pc = 0x2da400u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2da404: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2da404u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2da408: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da40c: 0xc4436004  lwc1        $f3, 0x6004($v0)
    ctx->pc = 0x2da40cu;
    { uint32_t bits = FAST_READ32(0x396004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2da410: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x2da410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2da414: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da418: 0xc4426008  lwc1        $f2, 0x6008($v0)
    ctx->pc = 0x2da418u;
    { uint32_t bits = FAST_READ32(0x396008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2da41c: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x2da41cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2da420: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da424: 0xc440600c  lwc1        $f0, 0x600C($v0)
    ctx->pc = 0x2da424u;
    { uint32_t bits = FAST_READ32(0x39600Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da428: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x2da428u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2da42c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x2da42cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2da430: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2da430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da434: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x2da434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2da438: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2da438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da43c: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x2da43cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2da440: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2da440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da444: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2da444u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2da448: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x2da448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2da44c: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2da44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da450: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2da450u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2da454: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x2da454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2da458: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2da458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da45c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2da45cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2da460: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2da460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2da464: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2da464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da468: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2da468u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2da46c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x2da46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2da470: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x2da470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da474: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x2da474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2da478: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x2da478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da47c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x2da47cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2da480: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2da480u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2da484: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2da484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2da488: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2da488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2da48c: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DA48Cu;
    SET_GPR_U32(ctx, 31, 0x2DA494u);
    ctx->pc = 0x2DA490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA48Cu;
    // 0x2da490: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DA48Cu, 0x2DA494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA494u;
label_2da494:
    // 0x2da494: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2da494u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2da498: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x2da498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x2da49c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2da49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2da4a0: 0x244247e0  addiu       $v0, $v0, 0x47E0
    ctx->pc = 0x2da4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18400));
    // 0x2da4a4: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2da4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da4a8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2da4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2da4ac: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2da4acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2da4b0: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2da4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da4b4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2da4b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2da4b8: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2da4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2da4bc: 0x90830048  lbu         $v1, 0x48($a0)
    ctx->pc = 0x2da4bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2da4c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2da4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2da4c4: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DA4C4u;
    SET_GPR_U32(ctx, 31, 0x2DA4CCu);
    ctx->pc = 0x2DA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA4C4u;
    // 0x2da4c8: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DA4C4u, 0x2DA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA4CCu;
label_2da4cc:
    // 0x2da4cc: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x2da4ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2da4d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2da4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2da4d4: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA4D4u;
    {
        const bool branch_taken_0x2da4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2da4d4) {
            ctx->pc = 0x2DA4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA4D4u;
            // 0x2da4d8: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA4FCu;
            goto label_2da4fc;
        }
    }
    ctx->pc = 0x2DA4DCu;
    // 0x2da4dc: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA4DCu;
    {
        const bool branch_taken_0x2da4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da4dc) {
            ctx->pc = 0x2DA4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA4DCu;
            // 0x2da4e0: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA4ECu;
            goto label_2da4ec;
        }
    }
    ctx->pc = 0x2DA4E4u;
    // 0x2da4e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2DA4E4u;
    {
        const bool branch_taken_0x2da4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA4E4u;
        // 0x2da4e8: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da4e4) {
            ctx->pc = 0x2DA514u;
            goto label_2da514;
        }
    }
    ctx->pc = 0x2DA4ECu;
label_2da4ec:
    // 0x2da4ec: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DA4ECu;
    SET_GPR_U32(ctx, 31, 0x2DA4F4u);
    ctx->pc = 0x2DA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA4ECu;
    // 0x2da4f0: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DA4ECu, 0x2DA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA4F4u;
label_2da4f4:
    // 0x2da4f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA4F4u;
    {
        const bool branch_taken_0x2da4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da4f4) {
            ctx->pc = 0x2DA51Cu;
            goto label_2da51c;
        }
    }
    ctx->pc = 0x2DA4FCu;
label_2da4fc:
    // 0x2da4fc: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x2da4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x2da500: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2da500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2da504: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DA504u;
    SET_GPR_U32(ctx, 31, 0x2DA50Cu);
    ctx->pc = 0x2DA508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA504u;
    // 0x2da508: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DA504u, 0x2DA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA50Cu;
label_2da50c:
    // 0x2da50c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA50Cu;
    {
        const bool branch_taken_0x2da50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da50c) {
            ctx->pc = 0x2DA51Cu;
            goto label_2da51c;
        }
    }
    ctx->pc = 0x2DA514u;
label_2da514:
    // 0x2da514: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2DA514u;
    SET_GPR_U32(ctx, 31, 0x2DA51Cu);
    ctx->pc = 0x2DA518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA514u;
    // 0x2da518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2DA514u, 0x2DA51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA51Cu;
label_2da51c:
    // 0x2da51c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2da51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2da520:
    // 0x2da520: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2da520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2da524: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2da524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2da528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2da528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2da52c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2da52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2da530: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA530u;
        // 0x2da534: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA538u;
    // 0x2da538: 0x0  nop
    ctx->pc = 0x2da538u;
    // NOP
    // 0x2da53c: 0x0  nop
    ctx->pc = 0x2da53cu;
    // NOP
    ctx->pc = 0x2da540u;
}
