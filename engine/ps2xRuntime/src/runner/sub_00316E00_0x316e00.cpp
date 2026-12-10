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

// Function: sub_00316E00
// Address: 0x316e00 - 0x316f50
void sub_00316E00_0x316e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316E00_0x316e00");
#endif

    switch (ctx->pc) {
        case 0x316e34u: goto label_316e34;
        case 0x316e5cu: goto label_316e5c;
        case 0x316e84u: goto label_316e84;
        case 0x316e98u: goto label_316e98;
        case 0x316ea8u: goto label_316ea8;
        case 0x316eb4u: goto label_316eb4;
        case 0x316ec0u: goto label_316ec0;
        case 0x316eccu: goto label_316ecc;
        case 0x316ee8u: goto label_316ee8;
        case 0x316ef0u: goto label_316ef0;
        case 0x316ef8u: goto label_316ef8;
        case 0x316f04u: goto label_316f04;
        case 0x316f18u: goto label_316f18;
        case 0x316f20u: goto label_316f20;
        case 0x316f2cu: goto label_316f2c;
        case 0x316f38u: goto label_316f38;
        default: break;
    }

    ctx->pc = 0x316e00u;

    // 0x316e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x316e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x316e04: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x316e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x316e08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x316e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x316e0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x316e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x316e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x316e14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316e14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x316e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x316e1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x316e24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e28: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x316e28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e2c: 0xc098e04  jal         func_263810
    ctx->pc = 0x316E2Cu;
    SET_GPR_U32(ctx, 31, 0x316E34u);
    ctx->pc = 0x316E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316E2Cu;
    // 0x316e30: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x316E2Cu, 0x316E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316E34u;
label_316e34:
    // 0x316e34: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x316e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x316e38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x316E38u;
    {
        const bool branch_taken_0x316e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316e38) {
            ctx->pc = 0x316E4Cu;
            goto label_316e4c;
        }
    }
    ctx->pc = 0x316E40u;
    // 0x316e40: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x316e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x316e44: 0x8c42b958  lw          $v0, -0x46A8($v0)
    ctx->pc = 0x316e44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CB958u));
    // 0x316e48: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x316e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_316e4c:
    // 0x316e4c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x316E4Cu;
    {
        const bool branch_taken_0x316e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316e4c) {
            ctx->pc = 0x316EF0u;
            goto label_316ef0;
        }
    }
    ctx->pc = 0x316E54u;
    // 0x316e54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e58: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x316e58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_316e5c:
    // 0x316e5c: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x316E5Cu;
    {
        const bool branch_taken_0x316e5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x316e5c) {
            ctx->pc = 0x316EE8u;
            goto label_316ee8;
        }
    }
    ctx->pc = 0x316E64u;
    // 0x316e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e68: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x316e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x316e6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x316e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x316e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e78: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x316e78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e7c: 0xc098e04  jal         func_263810
    ctx->pc = 0x316E7Cu;
    SET_GPR_U32(ctx, 31, 0x316E84u);
    ctx->pc = 0x316E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316E7Cu;
    // 0x316e80: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x316E7Cu, 0x316E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316E84u;
label_316e84:
    // 0x316e84: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x316e84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x316e88: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x316E88u;
    {
        const bool branch_taken_0x316e88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x316e88) {
            ctx->pc = 0x316EE8u;
            goto label_316ee8;
        }
    }
    ctx->pc = 0x316E90u;
    // 0x316e90: 0xc092624  jal         func_249890
    ctx->pc = 0x316E90u;
    SET_GPR_U32(ctx, 31, 0x316E98u);
    ctx->pc = 0x316E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316E90u;
    // 0x316e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249890u, 0x316E90u, 0x316E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316E98u;
label_316e98:
    // 0x316e98: 0x1c400013  bgtz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x316E98u;
    {
        const bool branch_taken_0x316e98 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x316e98) {
            ctx->pc = 0x316EE8u;
            goto label_316ee8;
        }
    }
    ctx->pc = 0x316EA0u;
    // 0x316ea0: 0xc091f98  jal         func_247E60
    ctx->pc = 0x316EA0u;
    SET_GPR_U32(ctx, 31, 0x316EA8u);
    ctx->pc = 0x316EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316EA0u;
    // 0x316ea4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E60u, 0x316EA0u, 0x316EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316EA8u;
label_316ea8:
    // 0x316ea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x316ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316eac: 0xc091fa0  jal         func_247E80
    ctx->pc = 0x316EACu;
    SET_GPR_U32(ctx, 31, 0x316EB4u);
    ctx->pc = 0x316EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316EACu;
    // 0x316eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E80u, 0x316EACu, 0x316EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316EB4u;
label_316eb4:
    // 0x316eb4: 0x2028823  subu        $s1, $s0, $v0
    ctx->pc = 0x316eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x316eb8: 0xc091f98  jal         func_247E60
    ctx->pc = 0x316EB8u;
    SET_GPR_U32(ctx, 31, 0x316EC0u);
    ctx->pc = 0x316EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316EB8u;
    // 0x316ebc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E60u, 0x316EB8u, 0x316EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316EC0u;
label_316ec0:
    // 0x316ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x316ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316ec4: 0xc091fa0  jal         func_247E80
    ctx->pc = 0x316EC4u;
    SET_GPR_U32(ctx, 31, 0x316ECCu);
    ctx->pc = 0x316EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316EC4u;
    // 0x316ec8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E80u, 0x316EC4u, 0x316ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316ECCu;
label_316ecc:
    // 0x316ecc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x316eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x316ed0: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x316ed0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x316ed4: 0x41880a  movz        $s1, $v0, $at
    ctx->pc = 0x316ed4u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x316ed8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x316ED8u;
    {
        const bool branch_taken_0x316ed8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x316ed8) {
            ctx->pc = 0x316EE8u;
            goto label_316ee8;
        }
    }
    ctx->pc = 0x316EE0u;
    // 0x316ee0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x316EE0u;
    {
        const bool branch_taken_0x316ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316EE0u;
        // 0x316ee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316ee0) {
            ctx->pc = 0x316F38u;
            goto label_316f38;
        }
    }
    ctx->pc = 0x316EE8u;
label_316ee8:
    // 0x316ee8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x316EE8u;
    {
        const bool branch_taken_0x316ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316EE8u;
        // 0x316eec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316ee8) {
            ctx->pc = 0x316F38u;
            goto label_316f38;
        }
    }
    ctx->pc = 0x316EF0u;
label_316ef0:
    // 0x316ef0: 0xc091fa8  jal         func_247EA0
    ctx->pc = 0x316EF0u;
    SET_GPR_U32(ctx, 31, 0x316EF8u);
    ctx->pc = 0x316EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316EF0u;
    // 0x316ef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EA0u, 0x316EF0u, 0x316EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316EF8u;
label_316ef8:
    // 0x316ef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x316ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316efc: 0xc091fa8  jal         func_247EA0
    ctx->pc = 0x316EFCu;
    SET_GPR_U32(ctx, 31, 0x316F04u);
    ctx->pc = 0x316F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316EFCu;
    // 0x316f00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EA0u, 0x316EFCu, 0x316F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316F04u;
label_316f04:
    // 0x316f04: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x316f04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x316f08: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x316F08u;
    {
        const bool branch_taken_0x316f08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x316f08) {
            ctx->pc = 0x316F20u;
            goto label_316f20;
        }
    }
    ctx->pc = 0x316F10u;
    // 0x316f10: 0xc091fb0  jal         func_247EC0
    ctx->pc = 0x316F10u;
    SET_GPR_U32(ctx, 31, 0x316F18u);
    ctx->pc = 0x316F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316F10u;
    // 0x316f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EC0u, 0x316F10u, 0x316F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316F18u;
label_316f18:
    // 0x316f18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x316F18u;
    {
        const bool branch_taken_0x316f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F18u;
        // 0x316f1c: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f18) {
            ctx->pc = 0x316F30u;
            goto label_316f30;
        }
    }
    ctx->pc = 0x316F20u;
label_316f20:
    // 0x316f20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x316f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316f24: 0xc091fb0  jal         func_247EC0
    ctx->pc = 0x316F24u;
    SET_GPR_U32(ctx, 31, 0x316F2Cu);
    ctx->pc = 0x316F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316F24u;
    // 0x316f28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EC0u, 0x316F24u, 0x316F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316F2Cu;
label_316f2c:
    // 0x316f2c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x316f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_316f30:
    // 0x316f30: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x316F30u;
    {
        const bool branch_taken_0x316f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F30u;
        // 0x316f34: 0x51082a  slt         $at, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f30) {
            ctx->pc = 0x316E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316e5c;
        }
    }
    ctx->pc = 0x316F38u;
label_316f38:
    // 0x316f38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x316f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x316f3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x316f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x316f40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x316f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316f44: 0x3e00008  jr          $ra
    ctx->pc = 0x316F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F44u;
        // 0x316f48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316F4Cu;
    // 0x316f4c: 0x0  nop
    ctx->pc = 0x316f4cu;
    // NOP
    ctx->pc = 0x316f50u;
}
