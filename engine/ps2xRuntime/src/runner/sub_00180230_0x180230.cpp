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

// Function: sub_00180230
// Address: 0x180230 - 0x180350
void sub_00180230_0x180230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180230_0x180230");
#endif

    switch (ctx->pc) {
        case 0x180280u: goto label_180280;
        case 0x180294u: goto label_180294;
        case 0x1802b0u: goto label_1802b0;
        case 0x1802d8u: goto label_1802d8;
        case 0x1802e0u: goto label_1802e0;
        case 0x1802e8u: goto label_1802e8;
        case 0x1802f0u: goto label_1802f0;
        case 0x1802f8u: goto label_1802f8;
        case 0x180300u: goto label_180300;
        case 0x180308u: goto label_180308;
        case 0x180310u: goto label_180310;
        case 0x180318u: goto label_180318;
        case 0x180334u: goto label_180334;
        default: break;
    }

    ctx->pc = 0x180230u;

    // 0x180230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x180234: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180238: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x180238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18023c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18023cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x180240: 0x8c64fa38  lw          $a0, -0x5C8($v1)
    ctx->pc = 0x180240u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180244: 0x10800034  beqz        $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x180244u;
    {
        const bool branch_taken_0x180244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x180244) {
            ctx->pc = 0x180318u;
            goto label_180318;
        }
    }
    ctx->pc = 0x18024Cu;
    // 0x18024c: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x18024cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x180250: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x180250u;
    {
        const bool branch_taken_0x180250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180250) {
            ctx->pc = 0x180318u;
            goto label_180318;
        }
    }
    ctx->pc = 0x180258u;
    // 0x180258: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18025c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18025cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180260: 0x9042f9ce  lbu         $v0, -0x632($v0)
    ctx->pc = 0x180260u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9CEu));
    // 0x180264: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x180264u;
    {
        const bool branch_taken_0x180264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x180264) {
            ctx->pc = 0x180294u;
            goto label_180294;
        }
    }
    ctx->pc = 0x18026Cu;
    // 0x18026c: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x18026cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x180270: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x180270u;
    {
        const bool branch_taken_0x180270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x180270) {
            ctx->pc = 0x1802BCu;
            goto label_1802bc;
        }
    }
    ctx->pc = 0x180278u;
    // 0x180278: 0xc092eec  jal         func_24BBB0
    ctx->pc = 0x180278u;
    SET_GPR_U32(ctx, 31, 0x180280u);
    ctx->pc = 0x18027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180278u;
    // 0x18027c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBB0u, 0x180278u, 0x180280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180280u;
label_180280:
    // 0x180280: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x180284: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x180284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180288: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x180288u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x18028c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18028Cu;
    {
        const bool branch_taken_0x18028c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18028Cu;
        // 0x180290: 0xa0430002  sb          $v1, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18028c) {
            ctx->pc = 0x1802BCu;
            goto label_1802bc;
        }
    }
    ctx->pc = 0x180294u;
label_180294:
    // 0x180294: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x180294u;
    {
        const bool branch_taken_0x180294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x180294) {
            ctx->pc = 0x1802BCu;
            goto label_1802bc;
        }
    }
    ctx->pc = 0x18029Cu;
    // 0x18029c: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x18029cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1802a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1802A0u;
    {
        const bool branch_taken_0x1802a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1802a0) {
            ctx->pc = 0x1802BCu;
            goto label_1802bc;
        }
    }
    ctx->pc = 0x1802A8u;
    // 0x1802a8: 0xc092eec  jal         func_24BBB0
    ctx->pc = 0x1802A8u;
    SET_GPR_U32(ctx, 31, 0x1802B0u);
    ctx->pc = 0x1802ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1802A8u;
    // 0x1802ac: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBB0u, 0x1802A8u, 0x1802B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802B0u;
label_1802b0:
    // 0x1802b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1802b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1802b4: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x1802b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1802b8: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1802b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
label_1802bc:
    // 0x1802bc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1802bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1802c0: 0x8c43fa38  lw          $v1, -0x5C8($v0)
    ctx->pc = 0x1802c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1802c4: 0x84620006  lh          $v0, 0x6($v1)
    ctx->pc = 0x1802c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1802c8: 0x24700054  addiu       $s0, $v1, 0x54
    ctx->pc = 0x1802c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x1802cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1802ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1802d0: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x1802D0u;
    SET_GPR_U32(ctx, 31, 0x1802D8u);
    ctx->pc = 0x1802D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1802D0u;
    // 0x1802d4: 0xa4620056  sh          $v0, 0x56($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 86), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x1802D0u, 0x1802D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802D8u;
label_1802d8:
    // 0x1802d8: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1802D8u;
    SET_GPR_U32(ctx, 31, 0x1802E0u);
    ctx->pc = 0x1802DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1802D8u;
    // 0x1802dc: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1802D8u, 0x1802E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802E0u;
label_1802e0:
    // 0x1802e0: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x1802E0u;
    SET_GPR_U32(ctx, 31, 0x1802E8u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x1802E0u, 0x1802E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802E8u;
label_1802e8:
    // 0x1802e8: 0xc071424  jal         func_1C5090
    ctx->pc = 0x1802E8u;
    SET_GPR_U32(ctx, 31, 0x1802F0u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x1802E8u, 0x1802F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802F0u;
label_1802f0:
    // 0x1802f0: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x1802F0u;
    SET_GPR_U32(ctx, 31, 0x1802F8u);
    ctx->pc = 0x1802F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1802F0u;
    // 0x1802f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x1802F0u, 0x1802F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802F8u;
label_1802f8:
    // 0x1802f8: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x1802F8u;
    SET_GPR_U32(ctx, 31, 0x180300u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x1802F8u, 0x180300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180300u;
label_180300:
    // 0x180300: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x180300u;
    SET_GPR_U32(ctx, 31, 0x180308u);
    ctx->pc = 0x180304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180300u;
    // 0x180304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x180300u, 0x180308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180308u;
label_180308:
    // 0x180308: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x180308u;
    SET_GPR_U32(ctx, 31, 0x180310u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x180308u, 0x180310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180310u;
label_180310:
    // 0x180310: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x180310u;
    {
        const bool branch_taken_0x180310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180310u;
        // 0x180314: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180310) {
            ctx->pc = 0x180344u;
            goto label_180344;
        }
    }
    ctx->pc = 0x180318u;
label_180318:
    // 0x180318: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x180318u;
    {
        const bool branch_taken_0x180318 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x180318) {
            ctx->pc = 0x180340u;
            goto label_180340;
        }
    }
    ctx->pc = 0x180320u;
    // 0x180320: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x180320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x180324: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x180324u;
    {
        const bool branch_taken_0x180324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180324) {
            ctx->pc = 0x180340u;
            goto label_180340;
        }
    }
    ctx->pc = 0x18032Cu;
    // 0x18032c: 0xc092eec  jal         func_24BBB0
    ctx->pc = 0x18032Cu;
    SET_GPR_U32(ctx, 31, 0x180334u);
    ctx->pc = 0x180330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18032Cu;
    // 0x180330: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBB0u, 0x18032Cu, 0x180334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180334u;
label_180334:
    // 0x180334: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180338: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180338u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x18033c: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x18033cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
label_180340:
    // 0x180340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x180340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_180344:
    // 0x180344: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x180344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180348: 0x3e00008  jr          $ra
    ctx->pc = 0x180348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180348u;
        // 0x18034c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180350u;
}
