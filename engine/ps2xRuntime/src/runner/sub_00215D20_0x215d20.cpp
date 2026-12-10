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

// Function: sub_00215D20
// Address: 0x215d20 - 0x215e80
void sub_00215D20_0x215d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215D20_0x215d20");
#endif

    switch (ctx->pc) {
        case 0x215d64u: goto label_215d64;
        case 0x215d6cu: goto label_215d6c;
        case 0x215d74u: goto label_215d74;
        case 0x215d8cu: goto label_215d8c;
        case 0x215d94u: goto label_215d94;
        case 0x215db0u: goto label_215db0;
        case 0x215db8u: goto label_215db8;
        case 0x215dc0u: goto label_215dc0;
        case 0x215e14u: goto label_215e14;
        case 0x215e34u: goto label_215e34;
        case 0x215e48u: goto label_215e48;
        case 0x215e54u: goto label_215e54;
        case 0x215e5cu: goto label_215e5c;
        case 0x215e64u: goto label_215e64;
        default: break;
    }

    ctx->pc = 0x215d20u;

label_215d20:
    // 0x215d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215d28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x215d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215d30: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x215d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x215d34: 0x2462fedb  addiu       $v0, $v1, -0x125
    ctx->pc = 0x215d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967003));
    // 0x215d38: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x215d38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215d3c: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x215D3Cu;
    {
        const bool branch_taken_0x215d3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215d3c) {
            ctx->pc = 0x215D6Cu;
            goto label_215d6c;
        }
    }
    ctx->pc = 0x215D44u;
    // 0x215d44: 0x28610127  slti        $at, $v1, 0x127
    ctx->pc = 0x215d44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)295) ? 1 : 0);
    // 0x215d48: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x215D48u;
    {
        const bool branch_taken_0x215d48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215d48) {
            ctx->pc = 0x215D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215D48u;
            // 0x215d4c: 0x24020075  addiu       $v0, $zero, 0x75 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215D64u;
            goto label_215d64;
        }
    }
    ctx->pc = 0x215D50u;
    // 0x215d50: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x215d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x215d54: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x215d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x215d58: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x215d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x215d5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x215d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x215d60: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x215d60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_215d64:
    // 0x215d64: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x215D64u;
    {
        const bool branch_taken_0x215d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D64u;
        // 0x215d68: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215d64) {
            ctx->pc = 0x215DC0u;
            goto label_215dc0;
        }
    }
    ctx->pc = 0x215D6Cu;
label_215d6c:
    // 0x215d6c: 0xc08b8a0  jal         func_22E280
    ctx->pc = 0x215D6Cu;
    SET_GPR_U32(ctx, 31, 0x215D74u);
    ctx->pc = 0x22E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E280u, 0x215D6Cu, 0x215D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D74u;
label_215d74:
    // 0x215d74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x215d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x215d78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215d7c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215D7Cu;
    {
        const bool branch_taken_0x215d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x215d7c) {
            ctx->pc = 0x215D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215D7Cu;
            // 0x215d80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215D8Cu;
            goto label_215d8c;
        }
    }
    ctx->pc = 0x215D84u;
    // 0x215d84: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x215D84u;
    {
        const bool branch_taken_0x215d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D84u;
        // 0x215d88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215d84) {
            ctx->pc = 0x215D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215d64;
        }
    }
    ctx->pc = 0x215D8Cu;
label_215d8c:
    // 0x215d8c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x215D8Cu;
    SET_GPR_U32(ctx, 31, 0x215D94u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x215D8Cu, 0x215D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D94u;
label_215d94:
    // 0x215d94: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x215d94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215d98: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x215d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x215d9c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x215d9cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215da0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x215DA0u;
    {
        const bool branch_taken_0x215da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215da0) {
            ctx->pc = 0x215DB0u;
            goto label_215db0;
        }
    }
    ctx->pc = 0x215DA8u;
    // 0x215da8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x215DA8u;
    {
        const bool branch_taken_0x215da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215DA8u;
        // 0x215dac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215da8) {
            ctx->pc = 0x215D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215d64;
        }
    }
    ctx->pc = 0x215DB0u;
label_215db0:
    // 0x215db0: 0xc085748  jal         func_215D20
    ctx->pc = 0x215DB0u;
    SET_GPR_U32(ctx, 31, 0x215DB8u);
    ctx->pc = 0x215D20u;
    goto label_215d20;
    ctx->pc = 0x215DB8u;
label_215db8:
    // 0x215db8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x215DB8u;
    {
        const bool branch_taken_0x215db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x215db8) {
            ctx->pc = 0x215D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215d64;
        }
    }
    ctx->pc = 0x215DC0u;
label_215dc0:
    // 0x215dc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215dc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x215DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215DC4u;
        // 0x215dc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215DCCu;
    // 0x215dcc: 0x0  nop
    ctx->pc = 0x215dccu;
    // NOP
    // 0x215dd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x215dd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x215dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x215dd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x215ddc: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x215ddcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x215de0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215de4: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x215de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x215de8: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x215de8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215dec: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x215DECu;
    {
        const bool branch_taken_0x215dec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x215DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215DECu;
        // 0x215df0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215dec) {
            ctx->pc = 0x215E64u;
            goto label_215e64;
        }
    }
    ctx->pc = 0x215DF4u;
    // 0x215df4: 0x2a230040  slti        $v1, $s1, 0x40
    ctx->pc = 0x215df4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x215df8: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x215DF8u;
    {
        const bool branch_taken_0x215df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215df8) {
            ctx->pc = 0x215E34u;
            goto label_215e34;
        }
    }
    ctx->pc = 0x215E00u;
    // 0x215e00: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x215e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x215e04: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x215E04u;
    {
        const bool branch_taken_0x215e04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215e04) {
            ctx->pc = 0x215E34u;
            goto label_215e34;
        }
    }
    ctx->pc = 0x215E0Cu;
    // 0x215e0c: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x215E0Cu;
    SET_GPR_U32(ctx, 31, 0x215E14u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x215E0Cu, 0x215E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E14u;
label_215e14:
    // 0x215e14: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x215e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x215e18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215e1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215e20: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x215e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x215e24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215e28: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x215e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x215e2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x215E2Cu;
    {
        const bool branch_taken_0x215e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E2Cu;
        // 0x215e30: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215e2c) {
            ctx->pc = 0x215E48u;
            goto label_215e48;
        }
    }
    ctx->pc = 0x215E34u;
label_215e34:
    // 0x215e34: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x215e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x215e38: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x215e38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215e3c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x215E3Cu;
    {
        const bool branch_taken_0x215e3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215e3c) {
            ctx->pc = 0x215E54u;
            goto label_215e54;
        }
    }
    ctx->pc = 0x215E44u;
    // 0x215e44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x215e44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215e48:
    // 0x215e48: 0xa4700036  sh          $s0, 0x36($v1)
    ctx->pc = 0x215e48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 16));
    // 0x215e4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x215E4Cu;
    {
        const bool branch_taken_0x215e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E4Cu;
        // 0x215e50: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215e4c) {
            ctx->pc = 0x215E68u;
            goto label_215e68;
        }
    }
    ctx->pc = 0x215E54u;
label_215e54:
    // 0x215e54: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x215E54u;
    SET_GPR_U32(ctx, 31, 0x215E5Cu);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x215E54u, 0x215E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E5Cu;
label_215e5c:
    // 0x215e5c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x215E5Cu;
    {
        const bool branch_taken_0x215e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E5Cu;
        // 0x215e60: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215e5c) {
            ctx->pc = 0x215E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215e48;
        }
    }
    ctx->pc = 0x215E64u;
label_215e64:
    // 0x215e64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x215e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_215e68:
    // 0x215e68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215e6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215e70: 0x3e00008  jr          $ra
    ctx->pc = 0x215E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E70u;
        // 0x215e74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215E78u;
    // 0x215e78: 0x0  nop
    ctx->pc = 0x215e78u;
    // NOP
    // 0x215e7c: 0x0  nop
    ctx->pc = 0x215e7cu;
    // NOP
    ctx->pc = 0x215e80u;
}
