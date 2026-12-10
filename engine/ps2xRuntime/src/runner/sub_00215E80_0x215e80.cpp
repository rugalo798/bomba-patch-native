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

// Function: sub_00215E80
// Address: 0x215e80 - 0x216060
void sub_00215E80_0x215e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215E80_0x215e80");
#endif

    switch (ctx->pc) {
        case 0x215ec0u: goto label_215ec0;
        case 0x215ee0u: goto label_215ee0;
        case 0x215ef4u: goto label_215ef4;
        case 0x215f0cu: goto label_215f0c;
        case 0x215f14u: goto label_215f14;
        case 0x215f1cu: goto label_215f1c;
        case 0x215f80u: goto label_215f80;
        case 0x215fa0u: goto label_215fa0;
        case 0x215fb4u: goto label_215fb4;
        case 0x215fd8u: goto label_215fd8;
        case 0x215fe8u: goto label_215fe8;
        case 0x215ff8u: goto label_215ff8;
        case 0x216000u: goto label_216000;
        case 0x216010u: goto label_216010;
        case 0x216020u: goto label_216020;
        case 0x21602cu: goto label_21602c;
        case 0x216034u: goto label_216034;
        case 0x21603cu: goto label_21603c;
        case 0x216044u: goto label_216044;
        default: break;
    }

    ctx->pc = 0x215e80u;

    // 0x215e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215e84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215e88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215e8c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x215e8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x215e90: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x215e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x215e94: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x215e94u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215e98: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x215E98u;
    {
        const bool branch_taken_0x215e98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215e98) {
            ctx->pc = 0x215F04u;
            goto label_215f04;
        }
    }
    ctx->pc = 0x215EA0u;
    // 0x215ea0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x215ea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x215ea4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x215EA4u;
    {
        const bool branch_taken_0x215ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215ea4) {
            ctx->pc = 0x215EE0u;
            goto label_215ee0;
        }
    }
    ctx->pc = 0x215EACu;
    // 0x215eac: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x215eacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x215eb0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x215EB0u;
    {
        const bool branch_taken_0x215eb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215eb0) {
            ctx->pc = 0x215EE0u;
            goto label_215ee0;
        }
    }
    ctx->pc = 0x215EB8u;
    // 0x215eb8: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x215EB8u;
    SET_GPR_U32(ctx, 31, 0x215EC0u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x215EB8u, 0x215EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215EC0u;
label_215ec0:
    // 0x215ec0: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x215ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x215ec4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215ec8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215ecc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x215eccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x215ed0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215ed4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x215ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x215ed8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x215ED8u;
    {
        const bool branch_taken_0x215ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215ED8u;
        // 0x215edc: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ed8) {
            ctx->pc = 0x215EF4u;
            goto label_215ef4;
        }
    }
    ctx->pc = 0x215EE0u;
label_215ee0:
    // 0x215ee0: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x215ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x215ee4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x215ee4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215ee8: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x215EE8u;
    {
        const bool branch_taken_0x215ee8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215ee8) {
            ctx->pc = 0x215F0Cu;
            goto label_215f0c;
        }
    }
    ctx->pc = 0x215EF0u;
    // 0x215ef0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215ef4:
    // 0x215ef4: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x215EF4u;
    {
        const bool branch_taken_0x215ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215ef4) {
            ctx->pc = 0x215EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215EF4u;
            // 0x215ef8: 0x94420036  lhu         $v0, 0x36($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215F00u;
            goto label_215f00;
        }
    }
    ctx->pc = 0x215EFCu;
    // 0x215efc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215efcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215f00:
    // 0x215f00: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x215f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_215f04:
    // 0x215f04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x215F04u;
    {
        const bool branch_taken_0x215f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F04u;
        // 0x215f08: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f04) {
            ctx->pc = 0x215F1Cu;
            goto label_215f1c;
        }
    }
    ctx->pc = 0x215F0Cu;
label_215f0c:
    // 0x215f0c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x215F0Cu;
    SET_GPR_U32(ctx, 31, 0x215F14u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x215F0Cu, 0x215F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F14u;
label_215f14:
    // 0x215f14: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x215F14u;
    {
        const bool branch_taken_0x215f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F14u;
        // 0x215f18: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f14) {
            ctx->pc = 0x215EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215ef4;
        }
    }
    ctx->pc = 0x215F1Cu;
label_215f1c:
    // 0x215f1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215f20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215f24: 0x3e00008  jr          $ra
    ctx->pc = 0x215F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F24u;
        // 0x215f28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215F2Cu;
    // 0x215f2c: 0x0  nop
    ctx->pc = 0x215f2cu;
    // NOP
    // 0x215f30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x215f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x215f34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x215f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x215f38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x215f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x215f3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x215f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x215f40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x215f44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x215f44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215f4c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x215f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215f50: 0x10b00002  beq         $a1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x215F50u;
    {
        const bool branch_taken_0x215f50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x215F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F50u;
        // 0x215f54: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f50) {
            ctx->pc = 0x215F5Cu;
            goto label_215f5c;
        }
    }
    ctx->pc = 0x215F58u;
    // 0x215f58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x215f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215f5c:
    // 0x215f5c: 0x3253ffff  andi        $s3, $s2, 0xFFFF
    ctx->pc = 0x215f5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x215f60: 0x2a630040  slti        $v1, $s3, 0x40
    ctx->pc = 0x215f60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x215f64: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x215F64u;
    {
        const bool branch_taken_0x215f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215f64) {
            ctx->pc = 0x215FA0u;
            goto label_215fa0;
        }
    }
    ctx->pc = 0x215F6Cu;
    // 0x215f6c: 0x2a6100ca  slti        $at, $s3, 0xCA
    ctx->pc = 0x215f6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x215f70: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x215F70u;
    {
        const bool branch_taken_0x215f70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215f70) {
            ctx->pc = 0x215FA0u;
            goto label_215fa0;
        }
    }
    ctx->pc = 0x215F78u;
    // 0x215f78: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x215F78u;
    SET_GPR_U32(ctx, 31, 0x215F80u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x215F78u, 0x215F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F80u;
label_215f80:
    // 0x215f80: 0x2664ffc0  addiu       $a0, $s3, -0x40
    ctx->pc = 0x215f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967232));
    // 0x215f84: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215f88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215f8c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x215f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x215f90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215f94: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x215f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x215f98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x215F98u;
    {
        const bool branch_taken_0x215f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F98u;
        // 0x215f9c: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f98) {
            ctx->pc = 0x215FB4u;
            goto label_215fb4;
        }
    }
    ctx->pc = 0x215FA0u;
label_215fa0:
    // 0x215fa0: 0x2663fedb  addiu       $v1, $s3, -0x125
    ctx->pc = 0x215fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967003));
    // 0x215fa4: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x215fa4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215fa8: 0x14200022  bnez        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x215FA8u;
    {
        const bool branch_taken_0x215fa8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215fa8) {
            ctx->pc = 0x216034u;
            goto label_216034;
        }
    }
    ctx->pc = 0x215FB0u;
    // 0x215fb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x215fb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215fb4:
    // 0x215fb4: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
    ctx->pc = 0x215FB4u;
    {
        const bool branch_taken_0x215fb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x215fb4) {
            ctx->pc = 0x216044u;
            goto label_216044;
        }
    }
    ctx->pc = 0x215FBCu;
    // 0x215fbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215fc0: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x215FC0u;
    {
        const bool branch_taken_0x215fc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x215fc0) {
            ctx->pc = 0x216000u;
            goto label_216000;
        }
    }
    ctx->pc = 0x215FC8u;
    // 0x215fc8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215FC8u;
    {
        const bool branch_taken_0x215fc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x215fc8) {
            ctx->pc = 0x215FD8u;
            goto label_215fd8;
        }
    }
    ctx->pc = 0x215FD0u;
    // 0x215fd0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x215FD0u;
    {
        const bool branch_taken_0x215fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215FD0u;
        // 0x215fd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215fd0) {
            ctx->pc = 0x216024u;
            goto label_216024;
        }
    }
    ctx->pc = 0x215FD8u;
label_215fd8:
    // 0x215fd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x215fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215fdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x215fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215fe0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x215FE0u;
    SET_GPR_U32(ctx, 31, 0x215FE8u);
    ctx->pc = 0x215FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215FE0u;
    // 0x215fe4: 0x24060031  addiu       $a2, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x215FE0u, 0x215FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215FE8u;
label_215fe8:
    // 0x215fe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x215fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215fec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x215fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ff0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x215FF0u;
    SET_GPR_U32(ctx, 31, 0x215FF8u);
    ctx->pc = 0x215FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215FF0u;
    // 0x215ff4: 0x24060031  addiu       $a2, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x215FF0u, 0x215FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215FF8u;
label_215ff8:
    // 0x215ff8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x215FF8u;
    {
        const bool branch_taken_0x215ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x215ff8) {
            ctx->pc = 0x216020u;
            goto label_216020;
        }
    }
    ctx->pc = 0x216000u;
label_216000:
    // 0x216000: 0x26640031  addiu       $a0, $s3, 0x31
    ctx->pc = 0x216000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 49));
    // 0x216004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x216004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216008: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x216008u;
    SET_GPR_U32(ctx, 31, 0x216010u);
    ctx->pc = 0x21600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216008u;
    // 0x21600c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x216008u, 0x216010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216010u;
label_216010:
    // 0x216010: 0x26640031  addiu       $a0, $s3, 0x31
    ctx->pc = 0x216010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 49));
    // 0x216014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x216014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216018: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x216018u;
    SET_GPR_U32(ctx, 31, 0x216020u);
    ctx->pc = 0x21601Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216018u;
    // 0x21601c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x216018u, 0x216020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216020u;
label_216020:
    // 0x216020: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x216020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_216024:
    // 0x216024: 0xc085be0  jal         func_216F80
    ctx->pc = 0x216024u;
    SET_GPR_U32(ctx, 31, 0x21602Cu);
    ctx->pc = 0x216F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216F80u, 0x216024u, 0x21602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21602Cu;
label_21602c:
    // 0x21602c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21602Cu;
    {
        const bool branch_taken_0x21602c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21602Cu;
        // 0x216030: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21602c) {
            ctx->pc = 0x216048u;
            goto label_216048;
        }
    }
    ctx->pc = 0x216034u;
label_216034:
    // 0x216034: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x216034u;
    SET_GPR_U32(ctx, 31, 0x21603Cu);
    ctx->pc = 0x216038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216034u;
    // 0x216038: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x216034u, 0x21603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21603Cu;
label_21603c:
    // 0x21603c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x21603Cu;
    {
        const bool branch_taken_0x21603c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21603Cu;
        // 0x216040: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21603c) {
            ctx->pc = 0x215FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215fb4;
        }
    }
    ctx->pc = 0x216044u;
label_216044:
    // 0x216044: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x216044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_216048:
    // 0x216048: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x216048u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21604c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21604cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216050: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216054: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216058: 0x3e00008  jr          $ra
    ctx->pc = 0x216058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216058u;
        // 0x21605c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216060u;
}
