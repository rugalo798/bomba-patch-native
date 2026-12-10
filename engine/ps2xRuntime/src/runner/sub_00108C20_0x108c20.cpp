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

// Function: sub_00108C20
// Address: 0x108c20 - 0x108cf0
void sub_00108C20_0x108c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108C20_0x108c20");
#endif

    switch (ctx->pc) {
        case 0x108c20u: goto label_108c20;
        case 0x108c24u: goto label_108c24;
        case 0x108c28u: goto label_108c28;
        case 0x108c2cu: goto label_108c2c;
        case 0x108c30u: goto label_108c30;
        case 0x108c34u: goto label_108c34;
        case 0x108c38u: goto label_108c38;
        case 0x108c3cu: goto label_108c3c;
        case 0x108c40u: goto label_108c40;
        case 0x108c44u: goto label_108c44;
        case 0x108c48u: goto label_108c48;
        case 0x108c4cu: goto label_108c4c;
        case 0x108c50u: goto label_108c50;
        case 0x108c54u: goto label_108c54;
        case 0x108c58u: goto label_108c58;
        case 0x108c5cu: goto label_108c5c;
        case 0x108c60u: goto label_108c60;
        case 0x108c64u: goto label_108c64;
        case 0x108c68u: goto label_108c68;
        case 0x108c6cu: goto label_108c6c;
        case 0x108c70u: goto label_108c70;
        case 0x108c74u: goto label_108c74;
        case 0x108c78u: goto label_108c78;
        case 0x108c7cu: goto label_108c7c;
        case 0x108c80u: goto label_108c80;
        case 0x108c84u: goto label_108c84;
        case 0x108c88u: goto label_108c88;
        case 0x108c8cu: goto label_108c8c;
        case 0x108c90u: goto label_108c90;
        case 0x108c94u: goto label_108c94;
        case 0x108c98u: goto label_108c98;
        case 0x108c9cu: goto label_108c9c;
        case 0x108ca0u: goto label_108ca0;
        case 0x108ca4u: goto label_108ca4;
        case 0x108ca8u: goto label_108ca8;
        case 0x108cacu: goto label_108cac;
        case 0x108cb0u: goto label_108cb0;
        case 0x108cb4u: goto label_108cb4;
        case 0x108cb8u: goto label_108cb8;
        case 0x108cbcu: goto label_108cbc;
        case 0x108cc0u: goto label_108cc0;
        case 0x108cc4u: goto label_108cc4;
        case 0x108cc8u: goto label_108cc8;
        case 0x108cccu: goto label_108ccc;
        case 0x108cd0u: goto label_108cd0;
        case 0x108cd4u: goto label_108cd4;
        case 0x108cd8u: goto label_108cd8;
        case 0x108cdcu: goto label_108cdc;
        case 0x108ce0u: goto label_108ce0;
        case 0x108ce4u: goto label_108ce4;
        case 0x108ce8u: goto label_108ce8;
        case 0x108cecu: goto label_108cec;
        default: break;
    }

    ctx->pc = 0x108c20u;

label_108c20:
    // 0x108c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x108c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_108c24:
    // 0x108c24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x108c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_108c28:
    // 0x108c28: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x108c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_108c2c:
    // 0x108c2c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x108c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_108c30:
    // 0x108c30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x108c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_108c34:
    // 0x108c34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x108c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_108c38:
    // 0x108c38: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x108c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_108c3c:
    // 0x108c3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x108c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_108c40:
    // 0x108c40: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x108c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_108c44:
    // 0x108c44: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_108c48:
    if (ctx->pc == 0x108C48u) {
        ctx->pc = 0x108C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C44u;
        // 0x108c48: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x108C4Cu;
        goto label_108c4c;
    }
    ctx->pc = 0x108C44u;
    {
        const bool branch_taken_0x108c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x108C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C44u;
        // 0x108c48: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c44) {
            ctx->pc = 0x108C6Cu;
            goto label_108c6c;
        }
    }
    ctx->pc = 0x108C4Cu;
label_108c4c:
    // 0x108c4c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_108c50:
    if (ctx->pc == 0x108C50u) {
        ctx->pc = 0x108C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C4Cu;
        // 0x108c50: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108C54u;
        goto label_108c54;
    }
    ctx->pc = 0x108C4Cu;
    {
        const bool branch_taken_0x108c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x108C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C4Cu;
        // 0x108c50: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c4c) {
            ctx->pc = 0x108CB4u;
            goto label_108cb4;
        }
    }
    ctx->pc = 0x108C54u;
label_108c54:
    // 0x108c54: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x108c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_108c58:
    // 0x108c58: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x108c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_108c5c:
    // 0x108c5c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_108c60:
    if (ctx->pc == 0x108C60u) {
        ctx->pc = 0x108C64u;
        goto label_108c64;
    }
    ctx->pc = 0x108C5Cu;
    {
        const bool branch_taken_0x108c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x108c5c) {
            ctx->pc = 0x108CA4u;
            goto label_108ca4;
        }
    }
    ctx->pc = 0x108C64u;
label_108c64:
    // 0x108c64: 0x10000014  b           . + 4 + (0x14 << 2)
label_108c68:
    if (ctx->pc == 0x108C68u) {
        ctx->pc = 0x108C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C64u;
        // 0x108c68: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108C6Cu;
        goto label_108c6c;
    }
    ctx->pc = 0x108C64u;
    {
        const bool branch_taken_0x108c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C64u;
        // 0x108c68: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c64) {
            ctx->pc = 0x108CB8u;
            goto label_108cb8;
        }
    }
    ctx->pc = 0x108C6Cu;
label_108c6c:
    // 0x108c6c: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x108c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_108c70:
    // 0x108c70: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x108c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_108c74:
    // 0x108c74: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_108c78:
    if (ctx->pc == 0x108C78u) {
        ctx->pc = 0x108C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C74u;
        // 0x108c78: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108C7Cu;
        goto label_108c7c;
    }
    ctx->pc = 0x108C74u;
    {
        const bool branch_taken_0x108c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x108c74) {
            ctx->pc = 0x108C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108C74u;
            // 0x108c78: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108CB8u;
            goto label_108cb8;
        }
    }
    ctx->pc = 0x108C7Cu;
label_108c7c:
    // 0x108c7c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x108c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_108c80:
    // 0x108c80: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x108c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_108c84:
    // 0x108c84: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x108c84u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_108c88:
    // 0x108c88: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x108c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_108c8c:
    // 0x108c8c: 0x40f809  jalr        $v0
label_108c90:
    if (ctx->pc == 0x108C90u) {
        ctx->pc = 0x108C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C8Cu;
        // 0x108c90: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108C94u;
        goto label_108c94;
    }
    ctx->pc = 0x108C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x108C94u);
        ctx->pc = 0x108C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C8Cu;
        // 0x108c90: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108C8Cu, 0x108C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x108C94u;
label_108c94:
    // 0x108c94: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x108c94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_108c98:
    // 0x108c98: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x108c98u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_108c9c:
    // 0x108c9c: 0x10000005  b           . + 4 + (0x5 << 2)
label_108ca0:
    if (ctx->pc == 0x108CA0u) {
        ctx->pc = 0x108CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C9Cu;
        // 0x108ca0: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108CA4u;
        goto label_108ca4;
    }
    ctx->pc = 0x108C9Cu;
    {
        const bool branch_taken_0x108c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C9Cu;
        // 0x108ca0: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c9c) {
            ctx->pc = 0x108CB4u;
            goto label_108cb4;
        }
    }
    ctx->pc = 0x108CA4u;
label_108ca4:
    // 0x108ca4: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x108ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_108ca8:
    // 0x108ca8: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x108ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_108cac:
    // 0x108cac: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x108cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_108cb0:
    // 0x108cb0: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x108cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_108cb4:
    // 0x108cb4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x108cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_108cb8:
    // 0x108cb8: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_108cbc:
    if (ctx->pc == 0x108CBCu) {
        ctx->pc = 0x108CC0u;
        goto label_108cc0;
    }
    ctx->pc = 0x108CB8u;
    {
        const bool branch_taken_0x108cb8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x108cb8) {
            ctx->pc = 0x108CC8u;
            goto label_108cc8;
        }
    }
    ctx->pc = 0x108CC0u;
label_108cc0:
    // 0x108cc0: 0xc0414e4  jal         func_105390
label_108cc4:
    if (ctx->pc == 0x108CC4u) {
        ctx->pc = 0x108CC8u;
        goto label_108cc8;
    }
    ctx->pc = 0x108CC0u;
    SET_GPR_U32(ctx, 31, 0x108CC8u);
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x108CC0u, 0x108CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108CC8u;
label_108cc8:
    // 0x108cc8: 0xc0422e4  jal         func_108B90
label_108ccc:
    if (ctx->pc == 0x108CCCu) {
        ctx->pc = 0x108CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CC8u;
        // 0x108ccc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108CD0u;
        goto label_108cd0;
    }
    ctx->pc = 0x108CC8u;
    SET_GPR_U32(ctx, 31, 0x108CD0u);
    ctx->pc = 0x108CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108CC8u;
    // 0x108ccc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B90u, 0x108CC8u, 0x108CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108CD0u;
label_108cd0:
    // 0x108cd0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x108cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_108cd4:
    // 0x108cd4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x108cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_108cd8:
    // 0x108cd8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x108cd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_108cdc:
    // 0x108cdc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x108cdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_108ce0:
    // 0x108ce0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x108ce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_108ce4:
    // 0x108ce4: 0x3e00008  jr          $ra
label_108ce8:
    if (ctx->pc == 0x108CE8u) {
        ctx->pc = 0x108CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CE4u;
        // 0x108ce8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108CECu;
        goto label_108cec;
    }
    ctx->pc = 0x108CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CE4u;
        // 0x108ce8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108CECu;
label_108cec:
    // 0x108cec: 0x0  nop
    ctx->pc = 0x108cecu;
    // NOP
    ctx->pc = 0x108cf0u;
}
