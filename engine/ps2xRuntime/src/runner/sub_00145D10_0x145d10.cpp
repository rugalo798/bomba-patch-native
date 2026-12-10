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

// Function: sub_00145D10
// Address: 0x145d10 - 0x145de0
void sub_00145D10_0x145d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145D10_0x145d10");
#endif

    switch (ctx->pc) {
        case 0x145d28u: goto label_145d28;
        case 0x145d4cu: goto label_145d4c;
        case 0x145d54u: goto label_145d54;
        case 0x145d70u: goto label_145d70;
        default: break;
    }

    ctx->pc = 0x145d10u;

    // 0x145d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x145d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x145d14: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x145d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x145d1c: 0x2463cec0  addiu       $v1, $v1, -0x3140
    ctx->pc = 0x145d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954688));
    // 0x145d20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145d24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x145d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145d28:
    // 0x145d28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x145d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x145d2c: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x145D2Cu;
    {
        const bool branch_taken_0x145d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x145d2c) {
            ctx->pc = 0x145D4Cu;
            goto label_145d4c;
        }
    }
    ctx->pc = 0x145D34u;
    // 0x145d34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x145d34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x145d38: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x145d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x145d3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x145D3Cu;
    {
        const bool branch_taken_0x145d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x145D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D3Cu;
        // 0x145d40: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d3c) {
            ctx->pc = 0x145D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d28;
        }
    }
    ctx->pc = 0x145D44u;
    // 0x145d44: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x145D44u;
    {
        const bool branch_taken_0x145d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D44u;
        // 0x145d48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d44) {
            ctx->pc = 0x145DC8u;
            goto label_145dc8;
        }
    }
    ctx->pc = 0x145D4Cu;
label_145d4c:
    // 0x145d4c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x145D4Cu;
    SET_GPR_U32(ctx, 31, 0x145D54u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x145D4Cu, 0x145D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145D54u;
label_145d54:
    // 0x145d54: 0x2a010007  slti        $at, $s0, 0x7
    ctx->pc = 0x145d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x145d58: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x145D58u;
    {
        const bool branch_taken_0x145d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x145d58) {
            ctx->pc = 0x145D98u;
            goto label_145d98;
        }
    }
    ctx->pc = 0x145D60u;
    // 0x145d60: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145d64: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x145d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x145d68: 0x2442cec0  addiu       $v0, $v0, -0x3140
    ctx->pc = 0x145d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954688));
    // 0x145d6c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x145d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_145d70:
    // 0x145d70: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x145d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145d74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x145d74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x145d78: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x145d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145d7c: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x145d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x145d80: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x145d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x145d84: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x145d84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x145d88: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x145d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x145d8c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x145D8Cu;
    {
        const bool branch_taken_0x145d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x145D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D8Cu;
        // 0x145d90: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d8c) {
            ctx->pc = 0x145D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d70;
        }
    }
    ctx->pc = 0x145D94u;
    // 0x145d94: 0x0  nop
    ctx->pc = 0x145d94u;
    // NOP
label_145d98:
    // 0x145d98: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145d9c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145da0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x145da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x145da4: 0x2463cec0  addiu       $v1, $v1, -0x3140
    ctx->pc = 0x145da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954688));
    // 0x145da8: 0x2442cec4  addiu       $v0, $v0, -0x313C
    ctx->pc = 0x145da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954692));
    // 0x145dac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x145dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145db0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x145db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x145db4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x145db4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x145db8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x145db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x145dbc: 0xf  sync
    ctx->pc = 0x145dbcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x145dc0: 0x42000038  ei
    ctx->pc = 0x145dc0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x145dc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145dc8:
    // 0x145dc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x145dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145dcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x145DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DD0u;
        // 0x145dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145DD8u;
    // 0x145dd8: 0x0  nop
    ctx->pc = 0x145dd8u;
    // NOP
    // 0x145ddc: 0x0  nop
    ctx->pc = 0x145ddcu;
    // NOP
    ctx->pc = 0x145de0u;
}
