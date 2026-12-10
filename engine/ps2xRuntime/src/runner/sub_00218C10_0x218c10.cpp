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

// Function: sub_00218C10
// Address: 0x218c10 - 0x218e50
void sub_00218C10_0x218c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218C10_0x218c10");
#endif

    switch (ctx->pc) {
        case 0x218c2cu: goto label_218c2c;
        case 0x218c58u: goto label_218c58;
        case 0x218c80u: goto label_218c80;
        case 0x218ca0u: goto label_218ca0;
        case 0x218cc8u: goto label_218cc8;
        case 0x218cd0u: goto label_218cd0;
        case 0x218d04u: goto label_218d04;
        case 0x218d5cu: goto label_218d5c;
        case 0x218d68u: goto label_218d68;
        case 0x218d70u: goto label_218d70;
        case 0x218d78u: goto label_218d78;
        case 0x218dacu: goto label_218dac;
        case 0x218de8u: goto label_218de8;
        case 0x218e00u: goto label_218e00;
        case 0x218e14u: goto label_218e14;
        default: break;
    }

    ctx->pc = 0x218c10u;

    // 0x218c10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218c14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x218c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x218c18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x218c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x218c1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x218c20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x218c20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c24: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218C24u;
    SET_GPR_U32(ctx, 31, 0x218C2Cu);
    ctx->pc = 0x218C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218C24u;
    // 0x218c28: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218C24u, 0x218C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C2Cu;
label_218c2c:
    // 0x218c2c: 0x2a41001c  slti        $at, $s2, 0x1C
    ctx->pc = 0x218c2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x218c30: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x218C30u;
    {
        const bool branch_taken_0x218c30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x218C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218C30u;
        // 0x218c34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218c30) {
            ctx->pc = 0x218C50u;
            goto label_218c50;
        }
    }
    ctx->pc = 0x218C38u;
    // 0x218c38: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x218c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x218c3c: 0x521823  subu        $v1, $v0, $s2
    ctx->pc = 0x218c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x218c40: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x218c40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218c44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x218c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218c48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218c4c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x218c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_218c50:
    // 0x218c50: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218C50u;
    SET_GPR_U32(ctx, 31, 0x218C58u);
    ctx->pc = 0x218C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218C50u;
    // 0x218c54: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218C50u, 0x218C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C58u;
label_218c58:
    // 0x218c58: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x218c58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x218c5c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x218c5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c60: 0x922823  subu        $a1, $a0, $s2
    ctx->pc = 0x218c60u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x218c64: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x218c64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x218c68: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x218c68u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x218c6c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x218c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218c70: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218C70u;
    {
        const bool branch_taken_0x218c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x218C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218C70u;
        // 0x218c74: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218c70) {
            ctx->pc = 0x218C80u;
            goto label_218c80;
        }
    }
    ctx->pc = 0x218C78u;
    // 0x218c78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218C78u;
    {
        const bool branch_taken_0x218c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218C78u;
        // 0x218c7c: 0x90420052  lbu         $v0, 0x52($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218c78) {
            ctx->pc = 0x218C84u;
            goto label_218c84;
        }
    }
    ctx->pc = 0x218C80u;
label_218c80:
    // 0x218c80: 0x90420053  lbu         $v0, 0x53($v0)
    ctx->pc = 0x218c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 83)));
label_218c84:
    // 0x218c84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x218c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218c88: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x218C88u;
    {
        const bool branch_taken_0x218c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218c88) {
            ctx->pc = 0x218C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218C88u;
            // 0x218c8c: 0x2a41001c  slti        $at, $s2, 0x1C (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x218CA0u;
            goto label_218ca0;
        }
    }
    ctx->pc = 0x218C90u;
    // 0x218c90: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x218C90u;
    {
        const bool branch_taken_0x218c90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x218c90) {
            ctx->pc = 0x218C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218C90u;
            // 0x218c94: 0x26310015  addiu       $s1, $s1, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218C98u;
            goto label_218c98;
        }
    }
    ctx->pc = 0x218C98u;
label_218c98:
    // 0x218c98: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x218C98u;
    {
        const bool branch_taken_0x218c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218C98u;
        // 0x218c9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218c98) {
            ctx->pc = 0x218CD0u;
            goto label_218cd0;
        }
    }
    ctx->pc = 0x218CA0u;
label_218ca0:
    // 0x218ca0: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x218CA0u;
    {
        const bool branch_taken_0x218ca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218ca0) {
            ctx->pc = 0x218CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218CA0u;
            // 0x218ca4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218CD0u;
            goto label_218cd0;
        }
    }
    ctx->pc = 0x218CA8u;
    // 0x218ca8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x218ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x218cac: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x218cacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x218cb0: 0x2463c050  addiu       $v1, $v1, -0x3FB0
    ctx->pc = 0x218cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950992));
    // 0x218cb4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x218cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x218cb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218cbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218cc0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x218CC0u;
    SET_GPR_U32(ctx, 31, 0x218CC8u);
    ctx->pc = 0x218CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218CC0u;
    // 0x218cc4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x218CC0u, 0x218CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218CC8u;
label_218cc8:
    // 0x218cc8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x218CC8u;
    {
        const bool branch_taken_0x218cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218cc8) {
            ctx->pc = 0x218CD0u;
            goto label_218cd0;
        }
    }
    ctx->pc = 0x218CD0u;
label_218cd0:
    // 0x218cd0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x218cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218cd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x218cd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218cd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218cdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x218CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218CE0u;
        // 0x218ce4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218CE8u;
    // 0x218ce8: 0x0  nop
    ctx->pc = 0x218ce8u;
    // NOP
    // 0x218cec: 0x0  nop
    ctx->pc = 0x218cecu;
    // NOP
    // 0x218cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218cf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218cfc: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218CFCu;
    SET_GPR_U32(ctx, 31, 0x218D04u);
    ctx->pc = 0x218D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218CFCu;
    // 0x218d00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218CFCu, 0x218D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D04u;
label_218d04:
    // 0x218d04: 0x2a01001c  slti        $at, $s0, 0x1C
    ctx->pc = 0x218d04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x218d08: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x218D08u;
    {
        const bool branch_taken_0x218d08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218d08) {
            ctx->pc = 0x218D28u;
            goto label_218d28;
        }
    }
    ctx->pc = 0x218D10u;
    // 0x218d10: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x218d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x218d14: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x218d14u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x218d18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x218d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218d1c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x218d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218d20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218d24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_218d28:
    // 0x218d28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218d30: 0x3e00008  jr          $ra
    ctx->pc = 0x218D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D30u;
        // 0x218d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218D38u;
    // 0x218d38: 0x0  nop
    ctx->pc = 0x218d38u;
    // NOP
    // 0x218d3c: 0x0  nop
    ctx->pc = 0x218d3cu;
    // NOP
    // 0x218d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218d44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x218d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x218d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x218d4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218d50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x218d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d54: 0xc086e60  jal         func_21B980
    ctx->pc = 0x218D54u;
    SET_GPR_U32(ctx, 31, 0x218D5Cu);
    ctx->pc = 0x218D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D54u;
    // 0x218d58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B980u, 0x218D54u, 0x218D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D5Cu;
label_218d5c:
    // 0x218d5c: 0x2a230025  slti        $v1, $s1, 0x25
    ctx->pc = 0x218d5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x218d60: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x218D60u;
    {
        const bool branch_taken_0x218d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x218d60) {
            ctx->pc = 0x218D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218D60u;
            // 0x218d64: 0x2221821  addu        $v1, $s1, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218D70u;
            goto label_218d70;
        }
    }
    ctx->pc = 0x218D68u;
label_218d68:
    // 0x218d68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x218D68u;
    {
        const bool branch_taken_0x218d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D68u;
        // 0x218d6c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d68) {
            ctx->pc = 0x218D78u;
            goto label_218d78;
        }
    }
    ctx->pc = 0x218D70u;
label_218d70:
    // 0x218d70: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x218D70u;
    {
        const bool branch_taken_0x218d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D70u;
        // 0x218d74: 0xa07008d1  sb          $s0, 0x8D1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2257), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d70) {
            ctx->pc = 0x218D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218d68;
        }
    }
    ctx->pc = 0x218D78u;
label_218d78:
    // 0x218d78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218d80: 0x3e00008  jr          $ra
    ctx->pc = 0x218D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D80u;
        // 0x218d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218D88u;
    // 0x218d88: 0x0  nop
    ctx->pc = 0x218d88u;
    // NOP
    // 0x218d8c: 0x0  nop
    ctx->pc = 0x218d8cu;
    // NOP
    // 0x218d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218d94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x218d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x218d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x218d9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218da0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x218da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218da4: 0xc086e60  jal         func_21B980
    ctx->pc = 0x218DA4u;
    SET_GPR_U32(ctx, 31, 0x218DACu);
    ctx->pc = 0x218DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DA4u;
    // 0x218da8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B980u, 0x218DA4u, 0x218DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DACu;
label_218dac:
    // 0x218dac: 0x2a210025  slti        $at, $s1, 0x25
    ctx->pc = 0x218dacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x218db0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x218DB0u;
    {
        const bool branch_taken_0x218db0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x218DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218DB0u;
        // 0x218db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218db0) {
            ctx->pc = 0x218DCCu;
            goto label_218dcc;
        }
    }
    ctx->pc = 0x218DB8u;
    // 0x218db8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x218db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x218dbc: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x218dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x218dc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218dc4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x218dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x218dc8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x218dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_218dcc:
    // 0x218dcc: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x218DCCu;
    {
        const bool branch_taken_0x218dcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x218dcc) {
            ctx->pc = 0x218DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218DCCu;
            // 0x218dd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218DECu;
            goto label_218dec;
        }
    }
    ctx->pc = 0x218DD4u;
    // 0x218dd4: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x218DD4u;
    {
        const bool branch_taken_0x218dd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x218dd4) {
            ctx->pc = 0x218DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218DD4u;
            // 0x218dd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218DECu;
            goto label_218dec;
        }
    }
    ctx->pc = 0x218DDCu;
    // 0x218ddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218de0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x218DE0u;
    SET_GPR_U32(ctx, 31, 0x218DE8u);
    ctx->pc = 0x218DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DE0u;
    // 0x218de4: 0x2406003d  addiu       $a2, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x218DE0u, 0x218DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DE8u;
label_218de8:
    // 0x218de8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218dec:
    // 0x218dec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x218decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218df0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218df4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218df8: 0x3e00008  jr          $ra
    ctx->pc = 0x218DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218DF8u;
        // 0x218dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218E00u;
label_218e00:
    // 0x218e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218e04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218e08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218e0c: 0xc086e60  jal         func_21B980
    ctx->pc = 0x218E0Cu;
    SET_GPR_U32(ctx, 31, 0x218E14u);
    ctx->pc = 0x218E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E0Cu;
    // 0x218e10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B980u, 0x218E0Cu, 0x218E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E14u;
label_218e14:
    // 0x218e14: 0x2a010025  slti        $at, $s0, 0x25
    ctx->pc = 0x218e14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x218e18: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x218E18u;
    {
        const bool branch_taken_0x218e18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E18u;
        // 0x218e1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e18) {
            ctx->pc = 0x218E34u;
            goto label_218e34;
        }
    }
    ctx->pc = 0x218E20u;
    // 0x218e20: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x218e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x218e24: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x218e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x218e28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218e2c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x218e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x218e30: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x218e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_218e34:
    // 0x218e34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218e38: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x218e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e40: 0x3e00008  jr          $ra
    ctx->pc = 0x218E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E40u;
        // 0x218e44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218E48u;
    // 0x218e48: 0x0  nop
    ctx->pc = 0x218e48u;
    // NOP
    // 0x218e4c: 0x0  nop
    ctx->pc = 0x218e4cu;
    // NOP
    ctx->pc = 0x218e50u;
}
