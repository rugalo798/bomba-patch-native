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

// Function: sub_002E0EF0
// Address: 0x2e0ef0 - 0x2e10b0
void sub_002E0EF0_0x2e0ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0EF0_0x2e0ef0");
#endif

    switch (ctx->pc) {
        case 0x2e0f34u: goto label_2e0f34;
        case 0x2e0f3cu: goto label_2e0f3c;
        case 0x2e0f44u: goto label_2e0f44;
        case 0x2e0f5cu: goto label_2e0f5c;
        case 0x2e0f64u: goto label_2e0f64;
        case 0x2e0f74u: goto label_2e0f74;
        case 0x2e0f98u: goto label_2e0f98;
        case 0x2e0fb4u: goto label_2e0fb4;
        case 0x2e0fc4u: goto label_2e0fc4;
        case 0x2e0fe8u: goto label_2e0fe8;
        case 0x2e0ff8u: goto label_2e0ff8;
        case 0x2e1008u: goto label_2e1008;
        case 0x2e1010u: goto label_2e1010;
        case 0x2e1018u: goto label_2e1018;
        case 0x2e1020u: goto label_2e1020;
        case 0x2e1028u: goto label_2e1028;
        case 0x2e1034u: goto label_2e1034;
        case 0x2e103cu: goto label_2e103c;
        case 0x2e1048u: goto label_2e1048;
        case 0x2e1070u: goto label_2e1070;
        case 0x2e107cu: goto label_2e107c;
        case 0x2e1084u: goto label_2e1084;
        default: break;
    }

    ctx->pc = 0x2e0ef0u;

    // 0x2e0ef0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e0ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e0ef4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0ef8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e0ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e0efc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e0efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e0f00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e0f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e0f04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e0f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e0f08: 0x8c4254dc  lw          $v0, 0x54DC($v0)
    ctx->pc = 0x2e0f08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54DCu));
    // 0x2e0f0c: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x2e0f0cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2e0f10: 0x10200058  beqz        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x2E0F10u;
    {
        const bool branch_taken_0x2e0f10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F10u;
        // 0x2e0f14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0f10) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E0F18u;
    // 0x2e0f18: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e0f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e0f1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e0f20: 0x2463d000  addiu       $v1, $v1, -0x3000
    ctx->pc = 0x2e0f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955008));
    // 0x2e0f24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e0f28: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e0f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e0f2c: 0x400008  jr          $v0
    ctx->pc = 0x2E0F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E0F34u: goto label_2e0f34;
            case 0x2E0F5Cu: goto label_2e0f5c;
            case 0x2E0F90u: goto label_2e0f90;
            case 0x2E0FACu: goto label_2e0fac;
            case 0x2E0FE0u: goto label_2e0fe0;
            case 0x2E1070u: goto label_2e1070;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0F2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E0F34u;
label_2e0f34:
    // 0x2e0f34: 0xc080e78  jal         func_2039E0
    ctx->pc = 0x2E0F34u;
    SET_GPR_U32(ctx, 31, 0x2E0F3Cu);
    ctx->pc = 0x2039E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039E0u, 0x2E0F34u, 0x2E0F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0F3Cu;
label_2e0f3c:
    // 0x2e0f3c: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x2E0F3Cu;
    SET_GPR_U32(ctx, 31, 0x2E0F44u);
    ctx->pc = 0x2E0F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0F3Cu;
    // 0x2e0f40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x2E0F3Cu, 0x2E0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0F44u;
label_2e0f44:
    // 0x2e0f44: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0f48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0f4c: 0x8c6354dc  lw          $v1, 0x54DC($v1)
    ctx->pc = 0x2e0f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54DCu));
    // 0x2e0f50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0f54: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2E0F54u;
    {
        const bool branch_taken_0x2e0f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F54u;
        // 0x2e0f58: 0xac4354dc  sw          $v1, 0x54DC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21724), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0f54) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E0F5Cu;
label_2e0f5c:
    // 0x2e0f5c: 0xc074214  jal         func_1D0850
    ctx->pc = 0x2E0F5Cu;
    SET_GPR_U32(ctx, 31, 0x2E0F64u);
    ctx->pc = 0x2E0F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0F5Cu;
    // 0x2e0f60: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x2E0F5Cu, 0x2E0F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0F64u;
label_2e0f64:
    // 0x2e0f64: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2E0F64u;
    {
        const bool branch_taken_0x2e0f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0f64) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E0F6Cu;
    // 0x2e0f6c: 0xc074214  jal         func_1D0850
    ctx->pc = 0x2E0F6Cu;
    SET_GPR_U32(ctx, 31, 0x2E0F74u);
    ctx->pc = 0x2E0F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0F6Cu;
    // 0x2e0f70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x2E0F6Cu, 0x2E0F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0F74u;
label_2e0f74:
    // 0x2e0f74: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2E0F74u;
    {
        const bool branch_taken_0x2e0f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0f74) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E0F7Cu;
    // 0x2e0f7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0f80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0f84: 0x8c6354dc  lw          $v1, 0x54DC($v1)
    ctx->pc = 0x2e0f84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54DCu));
    // 0x2e0f88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0f8c: 0xac4354dc  sw          $v1, 0x54DC($v0)
    ctx->pc = 0x2e0f8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54DCu, _value); } while (0);
label_2e0f90:
    // 0x2e0f90: 0xc08104c  jal         func_204130
    ctx->pc = 0x2E0F90u;
    SET_GPR_U32(ctx, 31, 0x2E0F98u);
    ctx->pc = 0x204130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204130u, 0x2E0F90u, 0x2E0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0F98u;
label_2e0f98:
    // 0x2e0f98: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0f9c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0fa0: 0x8c6354dc  lw          $v1, 0x54DC($v1)
    ctx->pc = 0x2e0fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54DCu));
    // 0x2e0fa4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0fa8: 0xac4354dc  sw          $v1, 0x54DC($v0)
    ctx->pc = 0x2e0fa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54DCu, _value); } while (0);
label_2e0fac:
    // 0x2e0fac: 0xc08101c  jal         func_204070
    ctx->pc = 0x2E0FACu;
    SET_GPR_U32(ctx, 31, 0x2E0FB4u);
    ctx->pc = 0x204070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204070u, 0x2E0FACu, 0x2E0FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0FB4u;
label_2e0fb4:
    // 0x2e0fb4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2E0FB4u;
    {
        const bool branch_taken_0x2e0fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0fb4) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E0FBCu;
    // 0x2e0fbc: 0xc06e7c0  jal         func_1B9F00
    ctx->pc = 0x2E0FBCu;
    SET_GPR_U32(ctx, 31, 0x2E0FC4u);
    ctx->pc = 0x1B9F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F00u, 0x2E0FBCu, 0x2E0FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0FC4u;
label_2e0fc4:
    // 0x2e0fc4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2E0FC4u;
    {
        const bool branch_taken_0x2e0fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0fc4) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E0FCCu;
    // 0x2e0fcc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0fd0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0fd4: 0x8c6354dc  lw          $v1, 0x54DC($v1)
    ctx->pc = 0x2e0fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54DCu));
    // 0x2e0fd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0fdc: 0xac4354dc  sw          $v1, 0x54DC($v0)
    ctx->pc = 0x2e0fdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54DCu, _value); } while (0);
label_2e0fe0:
    // 0x2e0fe0: 0xc080df0  jal         func_2037C0
    ctx->pc = 0x2E0FE0u;
    SET_GPR_U32(ctx, 31, 0x2E0FE8u);
    ctx->pc = 0x2037C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037C0u, 0x2E0FE0u, 0x2E0FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0FE8u;
label_2e0fe8:
    // 0x2e0fe8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2E0FE8u;
    {
        const bool branch_taken_0x2e0fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0fe8) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E0FF0u;
    // 0x2e0ff0: 0xc06e7c0  jal         func_1B9F00
    ctx->pc = 0x2E0FF0u;
    SET_GPR_U32(ctx, 31, 0x2E0FF8u);
    ctx->pc = 0x1B9F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F00u, 0x2E0FF0u, 0x2E0FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0FF8u;
label_2e0ff8:
    // 0x2e0ff8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2E0FF8u;
    {
        const bool branch_taken_0x2e0ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0ff8) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E1000u;
    // 0x2e1000: 0xc096fd4  jal         func_25BF50
    ctx->pc = 0x2E1000u;
    SET_GPR_U32(ctx, 31, 0x2E1008u);
    ctx->pc = 0x25BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BF50u, 0x2E1000u, 0x2E1008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1008u;
label_2e1008:
    // 0x2e1008: 0xc080fdc  jal         func_203F70
    ctx->pc = 0x2E1008u;
    SET_GPR_U32(ctx, 31, 0x2E1010u);
    ctx->pc = 0x203F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203F70u, 0x2E1008u, 0x2E1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1010u;
label_2e1010:
    // 0x2e1010: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x2E1010u;
    SET_GPR_U32(ctx, 31, 0x2E1018u);
    ctx->pc = 0x2E1014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1010u;
    // 0x2e1014: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x2E1010u, 0x2E1018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1018u;
label_2e1018:
    // 0x2e1018: 0xc097098  jal         func_25C260
    ctx->pc = 0x2E1018u;
    SET_GPR_U32(ctx, 31, 0x2E1020u);
    ctx->pc = 0x25C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C260u, 0x2E1018u, 0x2E1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1020u;
label_2e1020:
    // 0x2e1020: 0xc06e488  jal         func_1B9220
    ctx->pc = 0x2E1020u;
    SET_GPR_U32(ctx, 31, 0x2E1028u);
    ctx->pc = 0x2E1024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1020u;
    // 0x2e1024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9220u, 0x2E1020u, 0x2E1028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1028u;
label_2e1028:
    // 0x2e1028: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x2e1028u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x2e102c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e102cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1030: 0x2631cfb0  addiu       $s1, $s1, -0x3050
    ctx->pc = 0x2e1030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954928));
label_2e1034:
    // 0x2e1034: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2E1034u;
    SET_GPR_U32(ctx, 31, 0x2E103Cu);
    ctx->pc = 0x2E1038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1034u;
    // 0x2e1038: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2E1034u, 0x2E103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E103Cu;
label_2e103c:
    // 0x2e103c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2E103Cu;
    {
        const bool branch_taken_0x2e103c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e103c) {
            ctx->pc = 0x2E1040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E103Cu;
            // 0x2e1040: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E107Cu;
            goto label_2e107c;
        }
    }
    ctx->pc = 0x2E1044u;
    // 0x2e1044: 0x0  nop
    ctx->pc = 0x2e1044u;
    // NOP
label_2e1048:
    // 0x2e1048: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2e1048u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2e104c: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x2e104cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2e1050: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E1050u;
    {
        const bool branch_taken_0x2e1050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1050u;
        // 0x2e1054: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1050) {
            ctx->pc = 0x2E1034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1034;
        }
    }
    ctx->pc = 0x2E1058u;
    // 0x2e1058: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e105c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e105cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1060: 0x8c6354dc  lw          $v1, 0x54DC($v1)
    ctx->pc = 0x2e1060u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54DCu));
    // 0x2e1064: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e1068: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E1068u;
    {
        const bool branch_taken_0x2e1068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1068u;
        // 0x2e106c: 0xac4354dc  sw          $v1, 0x54DC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21724), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1068) {
            ctx->pc = 0x2E1074u;
            goto label_2e1074;
        }
    }
    ctx->pc = 0x2E1070u;
label_2e1070:
    // 0x2e1070: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e1070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1074:
    // 0x2e1074: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E1074u;
    {
        const bool branch_taken_0x2e1074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1074u;
        // 0x2e1078: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1074) {
            ctx->pc = 0x2E1090u;
            goto label_2e1090;
        }
    }
    ctx->pc = 0x2E107Cu;
label_2e107c:
    // 0x2e107c: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2E107Cu;
    SET_GPR_U32(ctx, 31, 0x2E1084u);
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2E107Cu, 0x2E1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1084u;
label_2e1084:
    // 0x2e1084: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E1084u;
    {
        const bool branch_taken_0x2e1084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1084) {
            ctx->pc = 0x2E1048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1048;
        }
    }
    ctx->pc = 0x2E108Cu;
    // 0x2e108c: 0x0  nop
    ctx->pc = 0x2e108cu;
    // NOP
label_2e1090:
    // 0x2e1090: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e1090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e1094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e1094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e1098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e1098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e109c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e109cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e10a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E10A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10A0u;
        // 0x2e10a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E10A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E10A8u;
    // 0x2e10a8: 0x0  nop
    ctx->pc = 0x2e10a8u;
    // NOP
    // 0x2e10ac: 0x0  nop
    ctx->pc = 0x2e10acu;
    // NOP
    ctx->pc = 0x2e10b0u;
}
