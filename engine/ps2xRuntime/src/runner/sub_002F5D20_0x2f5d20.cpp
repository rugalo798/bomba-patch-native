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

// Function: sub_002F5D20
// Address: 0x2f5d20 - 0x2f5e70
void sub_002F5D20_0x2f5d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5D20_0x2f5d20");
#endif

    switch (ctx->pc) {
        case 0x2f5d4cu: goto label_2f5d4c;
        case 0x2f5d6cu: goto label_2f5d6c;
        case 0x2f5dfcu: goto label_2f5dfc;
        default: break;
    }

    ctx->pc = 0x2f5d20u;

    // 0x2f5d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f5d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f5d24: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5d28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f5d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f5d2c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5d30: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F5D30u;
    {
        const bool branch_taken_0x2f5d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F5D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D30u;
        // 0x2f5d34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d30) {
            ctx->pc = 0x2F5D4Cu;
            goto label_2f5d4c;
        }
    }
    ctx->pc = 0x2F5D38u;
    // 0x2f5d38: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f5d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f5d3c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f5d3cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5d40: 0x0  nop
    ctx->pc = 0x2f5d40u;
    // NOP
    // 0x2f5d44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5D44u;
    {
        const bool branch_taken_0x2f5d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D44u;
        // 0x2f5d48: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d44) {
            ctx->pc = 0x2F5D50u;
            goto label_2f5d50;
        }
    }
    ctx->pc = 0x2F5D4Cu;
label_2f5d4c:
    // 0x2f5d4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f5d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f5d50:
    // 0x2f5d50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f5d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f5d54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5d58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5d5c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f5d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f5d60: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f5d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f5d64: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x2F5D64u;
    SET_GPR_U32(ctx, 31, 0x2F5D6Cu);
    ctx->pc = 0x2F5D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5D64u;
    // 0x2f5d68: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x2F5D64u, 0x2F5D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5D6Cu;
label_2f5d6c:
    // 0x2f5d6c: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x2f5d6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2f5d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5d74: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2F5D74u;
    {
        const bool branch_taken_0x2f5d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5d74) {
            ctx->pc = 0x2F5D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5D74u;
            // 0x2f5d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5DC8u;
            goto label_2f5dc8;
        }
    }
    ctx->pc = 0x2F5D7Cu;
    // 0x2f5d7c: 0x92050012  lbu         $a1, 0x12($s0)
    ctx->pc = 0x2f5d7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2f5d80: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f5d80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f5d84: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x2f5d84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2f5d88: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f5d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f5d8c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f5d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f5d90: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f5d90u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f5d94: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f5d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f5d98: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5d9c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f5d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f5da0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f5da0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f5da4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f5da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f5da8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f5da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5dac: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f5dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f5db0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f5db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f5db4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f5db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f5db8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5dbc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f5dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f5dc0: 0x401027  not         $v0, $v0
    ctx->pc = 0x2f5dc0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2f5dc4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f5dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5dc8:
    // 0x2f5dc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f5dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5dcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DD0u;
        // 0x2f5dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5DD8u;
    // 0x2f5dd8: 0x0  nop
    ctx->pc = 0x2f5dd8u;
    // NOP
    // 0x2f5ddc: 0x0  nop
    ctx->pc = 0x2f5ddcu;
    // NOP
    // 0x2f5de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f5de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f5de4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f5de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f5de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f5de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f5dec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f5decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5df0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f5df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5df4: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x2F5DF4u;
    SET_GPR_U32(ctx, 31, 0x2F5DFCu);
    ctx->pc = 0x2F5DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5DF4u;
    // 0x2f5df8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x2F5DF4u, 0x2F5DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5DFCu;
label_2f5dfc:
    // 0x2f5dfc: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x2f5dfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2f5e00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5e04: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2F5E04u;
    {
        const bool branch_taken_0x2f5e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5e04) {
            ctx->pc = 0x2F5E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5E04u;
            // 0x2f5e08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5E58u;
            goto label_2f5e58;
        }
    }
    ctx->pc = 0x2F5E0Cu;
    // 0x2f5e0c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2f5e0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f5e10: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f5e10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f5e14: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f5e18: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2f5e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2f5e1c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f5e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f5e20: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f5e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f5e24: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f5e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f5e28: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f5e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5e2c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f5e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f5e30: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f5e30u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f5e34: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f5e34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f5e38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f5e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5e3c: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f5e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f5e40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f5e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f5e44: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f5e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f5e48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5e4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f5e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f5e50: 0x401027  not         $v0, $v0
    ctx->pc = 0x2f5e50u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2f5e54: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f5e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5e58:
    // 0x2f5e58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f5e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f5e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f5e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5e60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5e64: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E64u;
        // 0x2f5e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5E6Cu;
    // 0x2f5e6c: 0x0  nop
    ctx->pc = 0x2f5e6cu;
    // NOP
    ctx->pc = 0x2f5e70u;
}
