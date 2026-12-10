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

// Function: sub_001B9E00
// Address: 0x1b9e00 - 0x1b9f00
void sub_001B9E00_0x1b9e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9E00_0x1b9e00");
#endif

    switch (ctx->pc) {
        case 0x1b9e48u: goto label_1b9e48;
        case 0x1b9e50u: goto label_1b9e50;
        case 0x1b9e60u: goto label_1b9e60;
        case 0x1b9e6cu: goto label_1b9e6c;
        case 0x1b9e94u: goto label_1b9e94;
        case 0x1b9ea0u: goto label_1b9ea0;
        case 0x1b9eb4u: goto label_1b9eb4;
        case 0x1b9ec0u: goto label_1b9ec0;
        case 0x1b9ec8u: goto label_1b9ec8;
        case 0x1b9ed0u: goto label_1b9ed0;
        case 0x1b9ed8u: goto label_1b9ed8;
        case 0x1b9ee0u: goto label_1b9ee0;
        case 0x1b9ee8u: goto label_1b9ee8;
        default: break;
    }

    ctx->pc = 0x1b9e00u;

    // 0x1b9e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b9e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b9e04: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b9e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b9e08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9e0c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b9e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b9e10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9e14: 0xc461aeb0  lwc1        $f1, -0x5150($v1)
    ctx->pc = 0x1b9e14u;
    { uint32_t bits = FAST_READ32(0x37AEB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9e18: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b9e18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b9e1c: 0xc440aeb4  lwc1        $f0, -0x514C($v0)
    ctx->pc = 0x1b9e1cu;
    { uint32_t bits = FAST_READ32(0x37AEB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b9e20: 0x2610add0  addiu       $s0, $s0, -0x5230
    ctx->pc = 0x1b9e20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946256));
    // 0x1b9e24: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x1b9e24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1b9e28: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9E28u;
    {
        const bool branch_taken_0x1b9e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E28u;
        // 0x1b9e2c: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e28) {
            ctx->pc = 0x1B9E48u;
            goto label_1b9e48;
        }
    }
    ctx->pc = 0x1B9E30u;
    // 0x1b9e30: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1b9e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b9e34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b9e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b9e38: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9E38u;
    {
        const bool branch_taken_0x1b9e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b9e38) {
            ctx->pc = 0x1B9E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9E38u;
            // 0x1b9e3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9E50u;
            goto label_1b9e50;
        }
    }
    ctx->pc = 0x1B9E40u;
    // 0x1b9e40: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B9E40u;
    {
        const bool branch_taken_0x1b9e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E40u;
        // 0x1b9e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e40) {
            ctx->pc = 0x1B9EE8u;
            goto label_1b9ee8;
        }
    }
    ctx->pc = 0x1B9E48u;
label_1b9e48:
    // 0x1b9e48: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1B9E48u;
    {
        const bool branch_taken_0x1b9e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E48u;
        // 0x1b9e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e48) {
            ctx->pc = 0x1B9EE8u;
            goto label_1b9ee8;
        }
    }
    ctx->pc = 0x1B9E50u;
label_1b9e50:
    // 0x1b9e50: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x1b9e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1b9e54: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1b9e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x1b9e58: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1B9E58u;
    SET_GPR_U32(ctx, 31, 0x1B9E60u);
    ctx->pc = 0x1B9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E58u;
    // 0x1b9e5c: 0xae04000c  sw          $a0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1B9E58u, 0x1B9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E60u;
label_1b9e60:
    // 0x1b9e60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b9e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e64: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x1B9E64u;
    SET_GPR_U32(ctx, 31, 0x1B9E6Cu);
    ctx->pc = 0x1B9E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E64u;
    // 0x1b9e68: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x1B9E64u, 0x1B9E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E6Cu;
label_1b9e6c:
    // 0x1b9e6c: 0x24045028  addiu       $a0, $zero, 0x5028
    ctx->pc = 0x1b9e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20520));
    // 0x1b9e70: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x1b9e70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e74: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9E74u;
    {
        const bool branch_taken_0x1b9e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E74u;
        // 0x1b9e78: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e74) {
            ctx->pc = 0x1B9E8Cu;
            goto label_1b9e8c;
        }
    }
    ctx->pc = 0x1B9E7Cu;
    // 0x1b9e7c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1b9e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b9e80: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9E80u;
    {
        const bool branch_taken_0x1b9e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9e80) {
            ctx->pc = 0x1B9E8Cu;
            goto label_1b9e8c;
        }
    }
    ctx->pc = 0x1B9E88u;
    // 0x1b9e88: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b9e88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1b9e8c:
    // 0x1b9e8c: 0xc0b0d8c  jal         func_2C3630
    ctx->pc = 0x1B9E8Cu;
    SET_GPR_U32(ctx, 31, 0x1B9E94u);
    ctx->pc = 0x2C3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3630u, 0x1B9E8Cu, 0x1B9E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E94u;
label_1b9e94:
    // 0x1b9e94: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x1b9e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1b9e98: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B9E98u;
    {
        const bool branch_taken_0x1b9e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9e98) {
            ctx->pc = 0x1B9EC0u;
            goto label_1b9ec0;
        }
    }
    ctx->pc = 0x1B9EA0u;
label_1b9ea0:
    // 0x1b9ea0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1b9ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1b9ea4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1b9ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b9ea8: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1b9ea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1b9eac: 0x5443000c  bnel        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9EACu;
    {
        const bool branch_taken_0x1b9eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9eac) {
            ctx->pc = 0x1B9EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9EACu;
            // 0x1b9eb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9EE0u;
            goto label_1b9ee0;
        }
    }
    ctx->pc = 0x1B9EB4u;
label_1b9eb4:
    // 0x1b9eb4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1b9eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1b9eb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B9EB8u;
    {
        const bool branch_taken_0x1b9eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EB8u;
        // 0x1b9ebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9eb8) {
            ctx->pc = 0x1B9EE8u;
            goto label_1b9ee8;
        }
    }
    ctx->pc = 0x1B9EC0u;
label_1b9ec0:
    // 0x1b9ec0: 0xc0c9a50  jal         func_326940
    ctx->pc = 0x1B9EC0u;
    SET_GPR_U32(ctx, 31, 0x1B9EC8u);
    ctx->pc = 0x326940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326940u, 0x1B9EC0u, 0x1B9EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EC8u;
label_1b9ec8:
    // 0x1b9ec8: 0xc0b0d88  jal         func_2C3620
    ctx->pc = 0x1B9EC8u;
    SET_GPR_U32(ctx, 31, 0x1B9ED0u);
    ctx->pc = 0x2C3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3620u, 0x1B9EC8u, 0x1B9ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9ED0u;
label_1b9ed0:
    // 0x1b9ed0: 0xc0cf2d4  jal         func_33CB50
    ctx->pc = 0x1B9ED0u;
    SET_GPR_U32(ctx, 31, 0x1B9ED8u);
    ctx->pc = 0x1B9ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9ED0u;
    // 0x1b9ed4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33CB50u, 0x1B9ED0u, 0x1B9ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9ED8u;
label_1b9ed8:
    // 0x1b9ed8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1B9ED8u;
    {
        const bool branch_taken_0x1b9ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9ed8) {
            ctx->pc = 0x1B9EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9ea0;
        }
    }
    ctx->pc = 0x1B9EE0u;
label_1b9ee0:
    // 0x1b9ee0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B9EE0u;
    {
        const bool branch_taken_0x1b9ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EE0u;
        // 0x1b9ee4: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9ee0) {
            ctx->pc = 0x1B9EB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9eb4;
        }
    }
    ctx->pc = 0x1B9EE8u;
label_1b9ee8:
    // 0x1b9ee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9eec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EF0u;
        // 0x1b9ef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9EF8u;
    // 0x1b9ef8: 0x0  nop
    ctx->pc = 0x1b9ef8u;
    // NOP
    // 0x1b9efc: 0x0  nop
    ctx->pc = 0x1b9efcu;
    // NOP
    ctx->pc = 0x1b9f00u;
}
