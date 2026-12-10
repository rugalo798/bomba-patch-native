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

// Function: sub_001D5270
// Address: 0x1d5270 - 0x1d53c0
void sub_001D5270_0x1d5270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5270_0x1d5270");
#endif

    switch (ctx->pc) {
        case 0x1d529cu: goto label_1d529c;
        case 0x1d5330u: goto label_1d5330;
        case 0x1d5338u: goto label_1d5338;
        case 0x1d5348u: goto label_1d5348;
        case 0x1d5350u: goto label_1d5350;
        case 0x1d539cu: goto label_1d539c;
        default: break;
    }

    ctx->pc = 0x1d5270u;

    // 0x1d5270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d5270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d5274: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d5274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d5278: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d5278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d527c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d527cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d5280: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d5280u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5284: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d5288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d528c: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D528Cu;
    {
        const bool branch_taken_0x1d528c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D528Cu;
        // 0x1d5290: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d528c) {
            ctx->pc = 0x1D5330u;
            goto label_1d5330;
        }
    }
    ctx->pc = 0x1D5294u;
    // 0x1d5294: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D5294u;
    {
        const bool branch_taken_0x1d5294 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5294) {
            ctx->pc = 0x1D5338u;
            goto label_1d5338;
        }
    }
    ctx->pc = 0x1D529Cu;
label_1d529c:
    // 0x1d529c: 0x9242007a  lbu         $v0, 0x7A($s2)
    ctx->pc = 0x1d529cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 122)));
    // 0x1d52a0: 0x14510029  bne         $v0, $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D52A0u;
    {
        const bool branch_taken_0x1d52a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1d52a0) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D52A8u;
    // 0x1d52a8: 0x92430060  lbu         $v1, 0x60($s2)
    ctx->pc = 0x1d52a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x1d52ac: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1d52acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d52b0: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D52B0u;
    {
        const bool branch_taken_0x1d52b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d52b0) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D52B8u;
    // 0x1d52b8: 0x92430061  lbu         $v1, 0x61($s2)
    ctx->pc = 0x1d52b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 97)));
    // 0x1d52bc: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1d52bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d52c0: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D52C0u;
    {
        const bool branch_taken_0x1d52c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d52c0) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D52C8u;
    // 0x1d52c8: 0x92430062  lbu         $v1, 0x62($s2)
    ctx->pc = 0x1d52c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 98)));
    // 0x1d52cc: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1d52ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d52d0: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D52D0u;
    {
        const bool branch_taken_0x1d52d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d52d0) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D52D8u;
    // 0x1d52d8: 0x92430063  lbu         $v1, 0x63($s2)
    ctx->pc = 0x1d52d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 99)));
    // 0x1d52dc: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1d52dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1d52e0: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D52E0u;
    {
        const bool branch_taken_0x1d52e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d52e0) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D52E8u;
    // 0x1d52e8: 0x92430064  lbu         $v1, 0x64($s2)
    ctx->pc = 0x1d52e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1d52ec: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x1d52ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d52f0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D52F0u;
    {
        const bool branch_taken_0x1d52f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d52f0) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D52F8u;
    // 0x1d52f8: 0x92430065  lbu         $v1, 0x65($s2)
    ctx->pc = 0x1d52f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 101)));
    // 0x1d52fc: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x1d52fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d5300: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D5300u;
    {
        const bool branch_taken_0x1d5300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5300) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D5308u;
    // 0x1d5308: 0x92430066  lbu         $v1, 0x66($s2)
    ctx->pc = 0x1d5308u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x1d530c: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x1d530cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d5310: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D5310u;
    {
        const bool branch_taken_0x1d5310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5310) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D5318u;
    // 0x1d5318: 0x92430067  lbu         $v1, 0x67($s2)
    ctx->pc = 0x1d5318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 103)));
    // 0x1d531c: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x1d531cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x1d5320: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5320u;
    {
        const bool branch_taken_0x1d5320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5320) {
            ctx->pc = 0x1D5348u;
            goto label_1d5348;
        }
    }
    ctx->pc = 0x1D5328u;
    // 0x1d5328: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D5328u;
    {
        const bool branch_taken_0x1d5328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5328u;
        // 0x1d532c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5328) {
            ctx->pc = 0x1D53A8u;
            goto label_1d53a8;
        }
    }
    ctx->pc = 0x1D5330u;
label_1d5330:
    // 0x1d5330: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1D5330u;
    {
        const bool branch_taken_0x1d5330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5330u;
        // 0x1d5334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5330) {
            ctx->pc = 0x1D53A8u;
            goto label_1d53a8;
        }
    }
    ctx->pc = 0x1D5338u;
label_1d5338:
    // 0x1d5338: 0x1600ffd8  bnez        $s0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D5338u;
    {
        const bool branch_taken_0x1d5338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5338) {
            ctx->pc = 0x1D529Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d529c;
        }
    }
    ctx->pc = 0x1D5340u;
    // 0x1d5340: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D5340u;
    {
        const bool branch_taken_0x1d5340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5340u;
        // 0x1d5344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5340) {
            ctx->pc = 0x1D53A8u;
            goto label_1d53a8;
        }
    }
    ctx->pc = 0x1D5348u;
label_1d5348:
    // 0x1d5348: 0xc076d68  jal         func_1DB5A0
    ctx->pc = 0x1D5348u;
    SET_GPR_U32(ctx, 31, 0x1D5350u);
    ctx->pc = 0x1D534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5348u;
    // 0x1d534c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB5A0u, 0x1D5348u, 0x1D5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5350u;
label_1d5350:
    // 0x1d5350: 0xa251007a  sb          $s1, 0x7A($s2)
    ctx->pc = 0x1d5350u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 122), (uint8_t)GPR_U32(ctx, 17));
    // 0x1d5354: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d5354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5358: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x1d5358u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d535c: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x1d535cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d5360: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1d5360u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d5364: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1d5364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1d5368: 0xa2460060  sb          $a2, 0x60($s2)
    ctx->pc = 0x1d5368u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 96), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d536c: 0xa2450061  sb          $a1, 0x61($s2)
    ctx->pc = 0x1d536cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 97), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d5370: 0xa2430062  sb          $v1, 0x62($s2)
    ctx->pc = 0x1d5370u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 98), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5374: 0xa2420063  sb          $v0, 0x63($s2)
    ctx->pc = 0x1d5374u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 99), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d5378: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x1d5378u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d537c: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x1d537cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d5380: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x1d5380u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d5384: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x1d5384u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x1d5388: 0xa2460064  sb          $a2, 0x64($s2)
    ctx->pc = 0x1d5388u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d538c: 0xa2450065  sb          $a1, 0x65($s2)
    ctx->pc = 0x1d538cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d5390: 0xa2430066  sb          $v1, 0x66($s2)
    ctx->pc = 0x1d5390u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 102), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5394: 0xc076d80  jal         func_1DB600
    ctx->pc = 0x1D5394u;
    SET_GPR_U32(ctx, 31, 0x1D539Cu);
    ctx->pc = 0x1D5398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5394u;
    // 0x1d5398: 0xa2420067  sb          $v0, 0x67($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 103), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB600u, 0x1D5394u, 0x1D539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D539Cu;
label_1d539c:
    // 0x1d539c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d539cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d53a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1d53a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d53a4: 0xa2430074  sb          $v1, 0x74($s2)
    ctx->pc = 0x1d53a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 116), (uint8_t)GPR_U32(ctx, 3));
label_1d53a8:
    // 0x1d53a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d53a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d53ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d53acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d53b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d53b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d53b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d53b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d53b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D53B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D53B8u;
        // 0x1d53bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D53B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D53C0u;
}
