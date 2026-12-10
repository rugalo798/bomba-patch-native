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

// Function: sub_002523A0
// Address: 0x2523a0 - 0x252540
void sub_002523A0_0x2523a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002523A0_0x2523a0");
#endif

    switch (ctx->pc) {
        case 0x2523e4u: goto label_2523e4;
        case 0x2523f4u: goto label_2523f4;
        case 0x2523fcu: goto label_2523fc;
        case 0x25242cu: goto label_25242c;
        case 0x252438u: goto label_252438;
        case 0x252450u: goto label_252450;
        case 0x252488u: goto label_252488;
        case 0x252490u: goto label_252490;
        case 0x252498u: goto label_252498;
        case 0x2524a8u: goto label_2524a8;
        case 0x2524d4u: goto label_2524d4;
        case 0x252508u: goto label_252508;
        default: break;
    }

    ctx->pc = 0x2523a0u;

    // 0x2523a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2523a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2523a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2523a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2523a8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2523a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2523ac: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2523acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2523b0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2523b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2523b4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2523b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2523b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2523b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2523bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2523bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2523c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2523c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2523c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2523c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2523c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2523c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2523cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2523ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2523d0: 0x9063c9dd  lbu         $v1, -0x3623($v1)
    ctx->pc = 0x2523d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56C9DDu));
    // 0x2523d4: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x2523D4u;
    {
        const bool branch_taken_0x2523d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2523d4) {
            ctx->pc = 0x252508u;
            goto label_252508;
        }
    }
    ctx->pc = 0x2523DCu;
    // 0x2523dc: 0xc093cdc  jal         func_24F370
    ctx->pc = 0x2523DCu;
    SET_GPR_U32(ctx, 31, 0x2523E4u);
    ctx->pc = 0x24F370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F370u, 0x2523DCu, 0x2523E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2523E4u;
label_2523e4:
    // 0x2523e4: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2523E4u;
    {
        const bool branch_taken_0x2523e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2523e4) {
            ctx->pc = 0x252508u;
            goto label_252508;
        }
    }
    ctx->pc = 0x2523ECu;
    // 0x2523ec: 0xc093d5c  jal         func_24F570
    ctx->pc = 0x2523ECu;
    SET_GPR_U32(ctx, 31, 0x2523F4u);
    ctx->pc = 0x2523F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2523ECu;
    // 0x2523f0: 0x27a400ac  addiu       $a0, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F570u, 0x2523ECu, 0x2523F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2523F4u;
label_2523f4:
    // 0x2523f4: 0xc09368c  jal         func_24DA30
    ctx->pc = 0x2523F4u;
    SET_GPR_U32(ctx, 31, 0x2523FCu);
    ctx->pc = 0x24DA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DA30u, 0x2523F4u, 0x2523FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2523FCu;
label_2523fc:
    // 0x2523fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2523fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252400: 0x3c160039  lui         $s6, 0x39
    ctx->pc = 0x252400u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)57 << 16));
    // 0x252404: 0xa062c9de  sb          $v0, -0x3622($v1)
    ctx->pc = 0x252404u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9DEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9DEu, _value); } while (0);
    // 0x252408: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x252408u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25240c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25240cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252410: 0x87be00ae  lh          $fp, 0xAE($sp)
    ctx->pc = 0x252410u;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x252414: 0x9043c9dc  lbu         $v1, -0x3624($v0)
    ctx->pc = 0x252414u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56C9DCu));
    // 0x252418: 0x26d6d870  addiu       $s6, $s6, -0x2790
    ctx->pc = 0x252418u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957168));
    // 0x25241c: 0x87b300ac  lh          $s3, 0xAC($sp)
    ctx->pc = 0x25241cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x252420: 0x27b200aa  addiu       $s2, $sp, 0xAA
    ctx->pc = 0x252420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x252424: 0x27828120  addiu       $v0, $gp, -0x7EE0
    ctx->pc = 0x252424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934816));
    // 0x252428: 0x43b821  addu        $s7, $v0, $v1
    ctx->pc = 0x252428u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25242c:
    // 0x25242c: 0x3d41021  addu        $v0, $fp, $s4
    ctx->pc = 0x25242cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x252430: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x252430u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252434: 0x2451fffe  addiu       $s1, $v0, -0x2
    ctx->pc = 0x252434u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_252438:
    // 0x252438: 0x2d51021  addu        $v0, $s6, $s5
    ctx->pc = 0x252438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x25243c: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x25243cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x252440: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x252440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x252444: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x252444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x252448: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x252448u;
    {
        const bool branch_taken_0x252448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252448) {
            ctx->pc = 0x25244Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x252448u;
            // 0x25244c: 0x2751021  addu        $v0, $s3, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x252498u;
            goto label_252498;
        }
    }
    ctx->pc = 0x252450u;
label_252450:
    // 0x252450: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x252450u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x252454: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x252454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x252458: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x252458u;
    {
        const bool branch_taken_0x252458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252458) {
            ctx->pc = 0x252438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252438;
        }
    }
    ctx->pc = 0x252460u;
    // 0x252460: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x252460u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x252464: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x252464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x252468: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x252468u;
    {
        const bool branch_taken_0x252468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252468u;
        // 0x25246c: 0x26d60005  addiu       $s6, $s6, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252468) {
            ctx->pc = 0x25242Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25242c;
        }
    }
    ctx->pc = 0x252470u;
    // 0x252470: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252474: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252478: 0x8c64c9d0  lw          $a0, -0x3630($v1)
    ctx->pc = 0x252478u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C9D0u));
    // 0x25247c: 0x8c42c9d4  lw          $v0, -0x362C($v0)
    ctx->pc = 0x25247cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9D4u));
    // 0x252480: 0xc041716  jal         func_105C58
    ctx->pc = 0x252480u;
    SET_GPR_U32(ctx, 31, 0x252488u);
    ctx->pc = 0x252484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252480u;
    // 0x252484: 0x822821  addu        $a1, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x252480u, 0x252488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252488u;
label_252488:
    // 0x252488: 0xc095138  jal         func_2544E0
    ctx->pc = 0x252488u;
    SET_GPR_U32(ctx, 31, 0x252490u);
    ctx->pc = 0x25248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252488u;
    // 0x25248c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x252488u, 0x252490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252490u;
label_252490:
    // 0x252490: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x252490u;
    {
        const bool branch_taken_0x252490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252490) {
            ctx->pc = 0x252508u;
            goto label_252508;
        }
    }
    ctx->pc = 0x252498u;
label_252498:
    // 0x252498: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x252498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x25249c: 0x2450fffe  addiu       $s0, $v0, -0x2
    ctx->pc = 0x25249cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2524a0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2524A0u;
    {
        const bool branch_taken_0x2524a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2524A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524A0u;
        // 0x2524a4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2524a0) {
            ctx->pc = 0x2524C4u;
            goto label_2524c4;
        }
    }
    ctx->pc = 0x2524A8u;
label_2524a8:
    // 0x2524a8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2524a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2524ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2524acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2524b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2524b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2524b4: 0x0  nop
    ctx->pc = 0x2524b4u;
    // NOP
    // 0x2524b8: 0x0  nop
    ctx->pc = 0x2524b8u;
    // NOP
    // 0x2524bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2524BCu;
    {
        const bool branch_taken_0x2524bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2524bc) {
            ctx->pc = 0x2524A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2524a8;
        }
    }
    ctx->pc = 0x2524C4u;
label_2524c4:
    // 0x2524c4: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x2524c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2524c8: 0xa7b000a8  sh          $s0, 0xA8($sp)
    ctx->pc = 0x2524c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 16));
    // 0x2524cc: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x2524CCu;
    SET_GPR_U32(ctx, 31, 0x2524D4u);
    ctx->pc = 0x2524D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2524CCu;
    // 0x2524d0: 0xa6510000  sh          $s1, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x2524CCu, 0x2524D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2524D4u;
label_2524d4:
    // 0x2524d4: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2524D4u;
    {
        const bool branch_taken_0x2524d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2524d4) {
            ctx->pc = 0x252450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252450;
        }
    }
    ctx->pc = 0x2524DCu;
    // 0x2524dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2524dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2524e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2524e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2524e4: 0x9064c9de  lbu         $a0, -0x3622($v1)
    ctx->pc = 0x2524e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56C9DEu));
    // 0x2524e8: 0x8442c9d8  lh          $v0, -0x3628($v0)
    ctx->pc = 0x2524e8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C9D8u));
    // 0x2524ec: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x2524ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2524f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2524f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2524f4: 0x8c42c9d0  lw          $v0, -0x3630($v0)
    ctx->pc = 0x2524f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C9D0u));
    // 0x2524f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2524f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2524fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2524fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x252500: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x252500u;
    {
        const bool branch_taken_0x252500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252500u;
        // 0x252504: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252500) {
            ctx->pc = 0x252450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252450;
        }
    }
    ctx->pc = 0x252508u;
label_252508:
    // 0x252508: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x252508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25250c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x25250cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x252510: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x252510u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x252514: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x252514u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x252518: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x252518u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25251c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25251cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x252520: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x252520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x252524: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x252524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x252528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25252c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25252cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252530: 0x3e00008  jr          $ra
    ctx->pc = 0x252530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252530u;
        // 0x252534: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252538u;
    // 0x252538: 0x0  nop
    ctx->pc = 0x252538u;
    // NOP
    // 0x25253c: 0x0  nop
    ctx->pc = 0x25253cu;
    // NOP
    ctx->pc = 0x252540u;
}
