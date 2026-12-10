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

// Function: sub_003472F0
// Address: 0x3472f0 - 0x3473b0
void sub_003472F0_0x3472f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003472F0_0x3472f0");
#endif

    switch (ctx->pc) {
        case 0x347314u: goto label_347314;
        case 0x34731cu: goto label_34731c;
        case 0x34732cu: goto label_34732c;
        case 0x34733cu: goto label_34733c;
        case 0x34734cu: goto label_34734c;
        case 0x34735cu: goto label_34735c;
        case 0x347368u: goto label_347368;
        case 0x347378u: goto label_347378;
        case 0x347388u: goto label_347388;
        default: break;
    }

    ctx->pc = 0x3472f0u;

    // 0x3472f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3472f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3472f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3472f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3472f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3472f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3472fc: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x3472fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x347300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x347300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x347304: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x347304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x347308: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x347308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34730c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x34730Cu;
    SET_GPR_U32(ctx, 31, 0x347314u);
    ctx->pc = 0x347310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34730Cu;
    // 0x347310: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x34730Cu, 0x347314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347314u;
label_347314:
    // 0x347314: 0xc0bd868  jal         func_2F61A0
    ctx->pc = 0x347314u;
    SET_GPR_U32(ctx, 31, 0x34731Cu);
    ctx->pc = 0x347318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347314u;
    // 0x347318: 0x9204000a  lbu         $a0, 0xA($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F61A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F61A0u, 0x347314u, 0x34731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34731Cu;
label_34731c:
    // 0x34731c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34731cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347320: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x347320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x347324: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347324u;
    SET_GPR_U32(ctx, 31, 0x34732Cu);
    ctx->pc = 0x347328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347324u;
    // 0x347328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347324u, 0x34732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34732Cu;
label_34732c:
    // 0x34732c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x34732cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x347330: 0x9205000a  lbu         $a1, 0xA($s0)
    ctx->pc = 0x347330u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x347334: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x347334u;
    SET_GPR_U32(ctx, 31, 0x34733Cu);
    ctx->pc = 0x347338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347334u;
    // 0x347338: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x347334u, 0x34733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34733Cu;
label_34733c:
    // 0x34733c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34733cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347340: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x347340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x347344: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347344u;
    SET_GPR_U32(ctx, 31, 0x34734Cu);
    ctx->pc = 0x347348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347344u;
    // 0x347348: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347344u, 0x34734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34734Cu;
label_34734c:
    // 0x34734c: 0x9211000a  lbu         $s1, 0xA($s0)
    ctx->pc = 0x34734cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x347350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347354: 0xc0bd8a0  jal         func_2F6280
    ctx->pc = 0x347354u;
    SET_GPR_U32(ctx, 31, 0x34735Cu);
    ctx->pc = 0x347358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347354u;
    // 0x347358: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6280u, 0x347354u, 0x34735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34735Cu;
label_34735c:
    // 0x34735c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x34735cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x347360: 0xc0bd87c  jal         func_2F61F0
    ctx->pc = 0x347360u;
    SET_GPR_U32(ctx, 31, 0x347368u);
    ctx->pc = 0x347364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347360u;
    // 0x347364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F61F0u, 0x347360u, 0x347368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347368u;
label_347368:
    // 0x347368: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x347368u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x34736c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x34736cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x347370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x347370u;
    SET_GPR_U32(ctx, 31, 0x347378u);
    ctx->pc = 0x347374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347370u;
    // 0x347374: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x347370u, 0x347378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347378u;
label_347378:
    // 0x347378: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x347378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x34737c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x34737cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x347380: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x347380u;
    SET_GPR_U32(ctx, 31, 0x347388u);
    ctx->pc = 0x347384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347380u;
    // 0x347384: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x347380u, 0x347388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347388u;
label_347388:
    // 0x347388: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x347388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34738c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x34738cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x347390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x347394: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x347394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x347398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34739c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x34739cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x3473a0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3473a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3473a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3473A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3473A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3473A4u;
        // 0x3473a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3473A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3473ACu;
    // 0x3473ac: 0x0  nop
    ctx->pc = 0x3473acu;
    // NOP
    ctx->pc = 0x3473b0u;
}
