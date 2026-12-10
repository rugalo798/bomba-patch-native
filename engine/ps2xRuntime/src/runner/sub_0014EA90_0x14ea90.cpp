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

// Function: sub_0014EA90
// Address: 0x14ea90 - 0x14eb50
void sub_0014EA90_0x14ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EA90_0x14ea90");
#endif

    switch (ctx->pc) {
        case 0x14eab8u: goto label_14eab8;
        case 0x14eac4u: goto label_14eac4;
        case 0x14ead0u: goto label_14ead0;
        case 0x14eadcu: goto label_14eadc;
        case 0x14eae8u: goto label_14eae8;
        case 0x14eaf8u: goto label_14eaf8;
        case 0x14eb08u: goto label_14eb08;
        case 0x14eb10u: goto label_14eb10;
        case 0x14eb18u: goto label_14eb18;
        case 0x14eb24u: goto label_14eb24;
        case 0x14eb2cu: goto label_14eb2c;
        case 0x14eb40u: goto label_14eb40;
        default: break;
    }

    ctx->pc = 0x14ea90u;

    // 0x14ea90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14ea94: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x14ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x14ea98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14ea9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14ea9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14eaa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14eaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eaa4: 0x10193c  dsll32      $v1, $s0, 4
    ctx->pc = 0x14eaa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 4));
    // 0x14eaa8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14eaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14eaac: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x14eaacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x14eab0: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x14EAB0u;
    SET_GPR_U32(ctx, 31, 0x14EAB8u);
    ctx->pc = 0x14EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAB0u;
    // 0x14eab4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x14EAB0u, 0x14EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAB8u;
label_14eab8:
    // 0x14eab8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14eab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14eabc: 0xc040d4e  jal         func_103538
    ctx->pc = 0x14EABCu;
    SET_GPR_U32(ctx, 31, 0x14EAC4u);
    ctx->pc = 0x14EAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EABCu;
    // 0x14eac0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x14EABCu, 0x14EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAC4u;
label_14eac4:
    // 0x14eac4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14eac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14eac8: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x14EAC8u;
    SET_GPR_U32(ctx, 31, 0x14EAD0u);
    ctx->pc = 0x14EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAC8u;
    // 0x14eacc: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x14EAC8u, 0x14EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAD0u;
label_14ead0:
    // 0x14ead0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14ead0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14ead4: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x14EAD4u;
    SET_GPR_U32(ctx, 31, 0x14EADCu);
    ctx->pc = 0x14EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAD4u;
    // 0x14ead8: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x14EAD4u, 0x14EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EADCu;
label_14eadc:
    // 0x14eadc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14eadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14eae0: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x14EAE0u;
    SET_GPR_U32(ctx, 31, 0x14EAE8u);
    ctx->pc = 0x14EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAE0u;
    // 0x14eae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x14EAE0u, 0x14EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAE8u;
label_14eae8:
    // 0x14eae8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14eaec: 0x78459200  lq          $a1, -0x6E00($v0)
    ctx->pc = 0x14eaecu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x359200u));
    // 0x14eaf0: 0xc040dde  jal         func_103778
    ctx->pc = 0x14EAF0u;
    SET_GPR_U32(ctx, 31, 0x14EAF8u);
    ctx->pc = 0x14EAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAF0u;
    // 0x14eaf4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x14EAF0u, 0x14EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAF8u;
label_14eaf8:
    // 0x14eaf8: 0xde060058  ld          $a2, 0x58($s0)
    ctx->pc = 0x14eaf8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x14eafc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14eafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14eb00: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x14EB00u;
    SET_GPR_U32(ctx, 31, 0x14EB08u);
    ctx->pc = 0x14EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB00u;
    // 0x14eb04: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x14EB00u, 0x14EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB08u;
label_14eb08:
    // 0x14eb08: 0xc040de4  jal         func_103790
    ctx->pc = 0x14EB08u;
    SET_GPR_U32(ctx, 31, 0x14EB10u);
    ctx->pc = 0x14EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB08u;
    // 0x14eb0c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x14EB08u, 0x14EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB10u;
label_14eb10:
    // 0x14eb10: 0xc040dd2  jal         func_103748
    ctx->pc = 0x14EB10u;
    SET_GPR_U32(ctx, 31, 0x14EB18u);
    ctx->pc = 0x14EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB10u;
    // 0x14eb14: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x14EB10u, 0x14EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB18u;
label_14eb18:
    // 0x14eb18: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14eb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14eb1c: 0xc040da6  jal         func_103698
    ctx->pc = 0x14EB1Cu;
    SET_GPR_U32(ctx, 31, 0x14EB24u);
    ctx->pc = 0x14EB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB1Cu;
    // 0x14eb20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x14EB1Cu, 0x14EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB24u;
label_14eb24:
    // 0x14eb24: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x14EB24u;
    SET_GPR_U32(ctx, 31, 0x14EB2Cu);
    ctx->pc = 0x14EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB24u;
    // 0x14eb28: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x14EB24u, 0x14EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB2Cu;
label_14eb2c:
    // 0x14eb2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14eb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14eb30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14eb30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb34: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14eb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb38: 0xc050048  jal         func_140120
    ctx->pc = 0x14EB38u;
    SET_GPR_U32(ctx, 31, 0x14EB40u);
    ctx->pc = 0x14EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB38u;
    // 0x14eb3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x14EB38u, 0x14EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB40u;
label_14eb40:
    // 0x14eb40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14eb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14eb44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14eb44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14eb48: 0x3e00008  jr          $ra
    ctx->pc = 0x14EB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB48u;
        // 0x14eb4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EB50u;
}
