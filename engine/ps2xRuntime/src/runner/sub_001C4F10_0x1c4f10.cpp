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

// Function: sub_001C4F10
// Address: 0x1c4f10 - 0x1c4ff0
void sub_001C4F10_0x1c4f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4F10_0x1c4f10");
#endif

    switch (ctx->pc) {
        case 0x1c4f28u: goto label_1c4f28;
        case 0x1c4f3cu: goto label_1c4f3c;
        case 0x1c4f54u: goto label_1c4f54;
        case 0x1c4f6cu: goto label_1c4f6c;
        case 0x1c4f84u: goto label_1c4f84;
        case 0x1c4f94u: goto label_1c4f94;
        case 0x1c4fc0u: goto label_1c4fc0;
        case 0x1c4fccu: goto label_1c4fcc;
        case 0x1c4fd8u: goto label_1c4fd8;
        default: break;
    }

    ctx->pc = 0x1c4f10u;

    // 0x1c4f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4f14: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c4f1c: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c4f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c4f20: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1C4F20u;
    SET_GPR_U32(ctx, 31, 0x1C4F28u);
    ctx->pc = 0x1C4F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F20u;
    // 0x1c4f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1C4F20u, 0x1C4F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F28u;
label_1c4f28:
    // 0x1c4f28: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c4f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c4f2c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f30: 0x7845ba30  lq          $a1, -0x45D0($v0)
    ctx->pc = 0x1c4f30u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x37BA30u));
    // 0x1c4f34: 0xc040dde  jal         func_103778
    ctx->pc = 0x1C4F34u;
    SET_GPR_U32(ctx, 31, 0x1C4F3Cu);
    ctx->pc = 0x1C4F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F34u;
    // 0x1c4f38: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1C4F34u, 0x1C4F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F3Cu;
label_1c4f3c:
    // 0x1c4f3c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f40: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f44: 0xdc46a570  ld          $a2, -0x5A90($v0)
    ctx->pc = 0x1c4f44u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A570u));
    // 0x1c4f48: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c4f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c4f4c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C4F4Cu;
    SET_GPR_U32(ctx, 31, 0x1C4F54u);
    ctx->pc = 0x1C4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F4Cu;
    // 0x1c4f50: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C4F4Cu, 0x1C4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F54u;
label_1c4f54:
    // 0x1c4f54: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f58: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f5c: 0xdc46a578  ld          $a2, -0x5A88($v0)
    ctx->pc = 0x1c4f5cu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A578u));
    // 0x1c4f60: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c4f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c4f64: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C4F64u;
    SET_GPR_U32(ctx, 31, 0x1C4F6Cu);
    ctx->pc = 0x1C4F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F64u;
    // 0x1c4f68: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C4F64u, 0x1C4F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F6Cu;
label_1c4f6c:
    // 0x1c4f6c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f70: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f74: 0x9046a580  lbu         $a2, -0x5A80($v0)
    ctx->pc = 0x1c4f74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x50A580u));
    // 0x1c4f78: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c4f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c4f7c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C4F7Cu;
    SET_GPR_U32(ctx, 31, 0x1C4F84u);
    ctx->pc = 0x1C4F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F7Cu;
    // 0x1c4f80: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C4F7Cu, 0x1C4F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F84u;
label_1c4f84:
    // 0x1c4f84: 0x27a4001f  addiu       $a0, $sp, 0x1F
    ctx->pc = 0x1c4f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
    // 0x1c4f88: 0x27a5001e  addiu       $a1, $sp, 0x1E
    ctx->pc = 0x1c4f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    // 0x1c4f8c: 0xc07130c  jal         func_1C4C30
    ctx->pc = 0x1C4F8Cu;
    SET_GPR_U32(ctx, 31, 0x1C4F94u);
    ctx->pc = 0x1C4F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F8Cu;
    // 0x1c4f90: 0x27a6001d  addiu       $a2, $sp, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C30u, 0x1C4F8Cu, 0x1C4F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F94u;
label_1c4f94:
    // 0x1c4f94: 0x93a3001e  lbu         $v1, 0x1E($sp)
    ctx->pc = 0x1c4f94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x1c4f98: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4f9c: 0x93a2001d  lbu         $v0, 0x1D($sp)
    ctx->pc = 0x1c4f9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x1c4fa0: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c4fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c4fa4: 0x93a6001f  lbu         $a2, 0x1F($sp)
    ctx->pc = 0x1c4fa4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    // 0x1c4fa8: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x1c4fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1c4fac: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x1c4facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x1c4fb0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c4fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c4fb4: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x1c4fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1c4fb8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C4FB8u;
    SET_GPR_U32(ctx, 31, 0x1C4FC0u);
    ctx->pc = 0x1C4FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4FB8u;
    // 0x1c4fbc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C4FB8u, 0x1C4FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4FC0u;
label_1c4fc0:
    // 0x1c4fc0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4fc4: 0xc040de4  jal         func_103790
    ctx->pc = 0x1C4FC4u;
    SET_GPR_U32(ctx, 31, 0x1C4FCCu);
    ctx->pc = 0x1C4FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4FC4u;
    // 0x1c4fc8: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1C4FC4u, 0x1C4FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4FCCu;
label_1c4fcc:
    // 0x1c4fcc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4fccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4fd0: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1C4FD0u;
    SET_GPR_U32(ctx, 31, 0x1C4FD8u);
    ctx->pc = 0x1C4FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4FD0u;
    // 0x1c4fd4: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1C4FD0u, 0x1C4FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4FD8u;
label_1c4fd8:
    // 0x1c4fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c4fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4FDCu;
        // 0x1c4fe0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4FE4u;
    // 0x1c4fe4: 0x0  nop
    ctx->pc = 0x1c4fe4u;
    // NOP
    // 0x1c4fe8: 0x0  nop
    ctx->pc = 0x1c4fe8u;
    // NOP
    // 0x1c4fec: 0x0  nop
    ctx->pc = 0x1c4fecu;
    // NOP
    ctx->pc = 0x1c4ff0u;
}
