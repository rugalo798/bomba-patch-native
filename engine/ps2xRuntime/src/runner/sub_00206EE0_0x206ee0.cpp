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

// Function: sub_00206EE0
// Address: 0x206ee0 - 0x206ff0
void sub_00206EE0_0x206ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206EE0_0x206ee0");
#endif

    switch (ctx->pc) {
        case 0x206ef4u: goto label_206ef4;
        case 0x206f04u: goto label_206f04;
        case 0x206f14u: goto label_206f14;
        case 0x206f1cu: goto label_206f1c;
        case 0x206f3cu: goto label_206f3c;
        case 0x206f48u: goto label_206f48;
        case 0x206f58u: goto label_206f58;
        case 0x206f68u: goto label_206f68;
        case 0x206f78u: goto label_206f78;
        case 0x206f88u: goto label_206f88;
        case 0x206f90u: goto label_206f90;
        case 0x206f98u: goto label_206f98;
        case 0x206fa4u: goto label_206fa4;
        case 0x206fb4u: goto label_206fb4;
        case 0x206fc4u: goto label_206fc4;
        case 0x206fd4u: goto label_206fd4;
        case 0x206fe4u: goto label_206fe4;
        default: break;
    }

    ctx->pc = 0x206ee0u;

    // 0x206ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x206ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x206ee4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x206ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x206ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x206eec: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206EECu;
    SET_GPR_U32(ctx, 31, 0x206EF4u);
    ctx->pc = 0x206EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206EECu;
    // 0x206ef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206EECu, 0x206EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206EF4u;
label_206ef4:
    // 0x206ef4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x206ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206ef8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206efc: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206EFCu;
    SET_GPR_U32(ctx, 31, 0x206F04u);
    ctx->pc = 0x206F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206EFCu;
    // 0x206f00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206EFCu, 0x206F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F04u;
label_206f04:
    // 0x206f04: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x206f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x206f08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206f0c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206F0Cu;
    SET_GPR_U32(ctx, 31, 0x206F14u);
    ctx->pc = 0x206F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F0Cu;
    // 0x206f10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206F0Cu, 0x206F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F14u;
label_206f14:
    // 0x206f14: 0xc068120  jal         func_1A0480
    ctx->pc = 0x206F14u;
    SET_GPR_U32(ctx, 31, 0x206F1Cu);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x206F14u, 0x206F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F1Cu;
label_206f1c:
    // 0x206f1c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x206f1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206f20: 0x0  nop
    ctx->pc = 0x206f20u;
    // NOP
    // 0x206f24: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x206f24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206f28: 0x45030019  bc1tl       . + 4 + (0x19 << 2)
    ctx->pc = 0x206F28u;
    {
        const bool branch_taken_0x206f28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x206f28) {
            ctx->pc = 0x206F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206F28u;
            // 0x206f2c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206F90u;
            goto label_206f90;
        }
    }
    ctx->pc = 0x206F30u;
    // 0x206f30: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x206f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x206f34: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206F34u;
    SET_GPR_U32(ctx, 31, 0x206F3Cu);
    ctx->pc = 0x206F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F34u;
    // 0x206f38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206F34u, 0x206F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F3Cu;
label_206f3c:
    // 0x206f3c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x206f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x206f40: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206F40u;
    SET_GPR_U32(ctx, 31, 0x206F48u);
    ctx->pc = 0x206F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F40u;
    // 0x206f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206F40u, 0x206F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F48u;
label_206f48:
    // 0x206f48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x206f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206f4c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x206f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206f50: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206F50u;
    SET_GPR_U32(ctx, 31, 0x206F58u);
    ctx->pc = 0x206F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F50u;
    // 0x206f54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206F50u, 0x206F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F58u;
label_206f58:
    // 0x206f58: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206f5c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x206f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206f60: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206F60u;
    SET_GPR_U32(ctx, 31, 0x206F68u);
    ctx->pc = 0x206F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F60u;
    // 0x206f64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206F60u, 0x206F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F68u;
label_206f68:
    // 0x206f68: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206f6c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x206f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x206f70: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206F70u;
    SET_GPR_U32(ctx, 31, 0x206F78u);
    ctx->pc = 0x206F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F70u;
    // 0x206f74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206F70u, 0x206F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F78u;
label_206f78:
    // 0x206f78: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206f7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x206f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206f80: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206F80u;
    SET_GPR_U32(ctx, 31, 0x206F88u);
    ctx->pc = 0x206F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F80u;
    // 0x206f84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206F80u, 0x206F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F88u;
label_206f88:
    // 0x206f88: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x206F88u;
    {
        const bool branch_taken_0x206f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F88u;
        // 0x206f8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f88) {
            ctx->pc = 0x206FE8u;
            goto label_206fe8;
        }
    }
    ctx->pc = 0x206F90u;
label_206f90:
    // 0x206f90: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206F90u;
    SET_GPR_U32(ctx, 31, 0x206F98u);
    ctx->pc = 0x206F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F90u;
    // 0x206f94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206F90u, 0x206F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F98u;
label_206f98:
    // 0x206f98: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x206f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206f9c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206F9Cu;
    SET_GPR_U32(ctx, 31, 0x206FA4u);
    ctx->pc = 0x206FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F9Cu;
    // 0x206fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206F9Cu, 0x206FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FA4u;
label_206fa4:
    // 0x206fa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x206fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206fa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x206fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206fac: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206FACu;
    SET_GPR_U32(ctx, 31, 0x206FB4u);
    ctx->pc = 0x206FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206FACu;
    // 0x206fb0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206FACu, 0x206FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FB4u;
label_206fb4:
    // 0x206fb4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206fb8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206fbc: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206FBCu;
    SET_GPR_U32(ctx, 31, 0x206FC4u);
    ctx->pc = 0x206FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206FBCu;
    // 0x206fc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206FBCu, 0x206FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FC4u;
label_206fc4:
    // 0x206fc4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206fc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x206fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206fcc: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206FCCu;
    SET_GPR_U32(ctx, 31, 0x206FD4u);
    ctx->pc = 0x206FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206FCCu;
    // 0x206fd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206FCCu, 0x206FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FD4u;
label_206fd4:
    // 0x206fd4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x206fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206fd8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x206fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x206fdc: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206FDCu;
    SET_GPR_U32(ctx, 31, 0x206FE4u);
    ctx->pc = 0x206FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206FDCu;
    // 0x206fe0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206FDCu, 0x206FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FE4u;
label_206fe4:
    // 0x206fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x206fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_206fe8:
    // 0x206fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x206FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x206FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FE8u;
        // 0x206fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206FF0u;
}
