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

// Function: sub_002A6C10
// Address: 0x2a6c10 - 0x2a6d30
void sub_002A6C10_0x2a6c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6C10_0x2a6c10");
#endif

    switch (ctx->pc) {
        case 0x2a6c30u: goto label_2a6c30;
        case 0x2a6c40u: goto label_2a6c40;
        case 0x2a6c50u: goto label_2a6c50;
        case 0x2a6c60u: goto label_2a6c60;
        case 0x2a6c68u: goto label_2a6c68;
        case 0x2a6c70u: goto label_2a6c70;
        case 0x2a6c78u: goto label_2a6c78;
        case 0x2a6c80u: goto label_2a6c80;
        case 0x2a6c94u: goto label_2a6c94;
        case 0x2a6c9cu: goto label_2a6c9c;
        case 0x2a6ca4u: goto label_2a6ca4;
        case 0x2a6cacu: goto label_2a6cac;
        case 0x2a6ce8u: goto label_2a6ce8;
        case 0x2a6d18u: goto label_2a6d18;
        case 0x2a6d20u: goto label_2a6d20;
        case 0x2a6c20u: goto label_2a6c20;
        default: break;
    }

    ctx->pc = 0x2a6c10u;

label_2a6c10:
    // 0x2a6c10: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6C10u;
        // 0x2a6c14: 0xe78ca000  swc1        $f12, -0x6000($gp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942720), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6C18u;
    // 0x2a6c18: 0x0  nop
    ctx->pc = 0x2a6c18u;
    // NOP
    // 0x2a6c1c: 0x0  nop
    ctx->pc = 0x2a6c1cu;
    // NOP
label_2a6c20:
    // 0x2a6c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a6c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a6c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a6c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a6c28: 0xc05e55c  jal         func_179570
    ctx->pc = 0x2A6C28u;
    SET_GPR_U32(ctx, 31, 0x2A6C30u);
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x2A6C28u, 0x2A6C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C30u;
label_2a6c30:
    // 0x2a6c30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6C30u;
    {
        const bool branch_taken_0x2a6c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6c30) {
            ctx->pc = 0x2A6C68u;
            goto label_2a6c68;
        }
    }
    ctx->pc = 0x2A6C38u;
    // 0x2a6c38: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x2A6C38u;
    SET_GPR_U32(ctx, 31, 0x2A6C40u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x2A6C38u, 0x2A6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C40u;
label_2a6c40:
    // 0x2a6c40: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2A6C40u;
    {
        const bool branch_taken_0x2a6c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6c40) {
            ctx->pc = 0x2A6C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6C40u;
            // 0x2a6c44: 0x8f83a004  lw          $v1, -0x5FFC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942724)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6C80u;
            goto label_2a6c80;
        }
    }
    ctx->pc = 0x2A6C48u;
    // 0x2a6c48: 0xc26218c  jal         func_988630
    ctx->pc = 0x2A6C48u;
    SET_GPR_U32(ctx, 31, 0x2A6C50u);
    ctx->pc = 0x988630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988630u, 0x2A6C48u, 0x2A6C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C50u;
label_2a6c50:
    // 0x2a6c50: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x2a6c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x2a6c54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a6c54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a6c58: 0xc0a9b04  jal         func_2A6C10
    ctx->pc = 0x2A6C58u;
    SET_GPR_U32(ctx, 31, 0x2A6C60u);
    ctx->pc = 0x2A6C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6C58u;
    // 0x2a6c5c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6C10u;
    goto label_2a6c10;
    ctx->pc = 0x2A6C60u;
label_2a6c60:
    // 0x2a6c60: 0xc0a9980  jal         func_2A6600
    ctx->pc = 0x2A6C60u;
    SET_GPR_U32(ctx, 31, 0x2A6C68u);
    ctx->pc = 0x2A6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6600u, 0x2A6C60u, 0x2A6C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C68u;
label_2a6c68:
    // 0x2a6c68: 0xc05e550  jal         func_179540
    ctx->pc = 0x2A6C68u;
    SET_GPR_U32(ctx, 31, 0x2A6C70u);
    ctx->pc = 0x179540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179540u, 0x2A6C68u, 0x2A6C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C70u;
label_2a6c70:
    // 0x2a6c70: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A6C70u;
    {
        const bool branch_taken_0x2a6c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6c70) {
            ctx->pc = 0x2A6C9Cu;
            goto label_2a6c9c;
        }
    }
    ctx->pc = 0x2A6C78u;
label_2a6c78:
    // 0x2a6c78: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A6C78u;
    {
        const bool branch_taken_0x2a6c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6C78u;
        // 0x2a6c7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6c78) {
            ctx->pc = 0x2A6CACu;
            goto label_2a6cac;
        }
    }
    ctx->pc = 0x2A6C80u;
label_2a6c80:
    // 0x2a6c80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a6c80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6c84: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2a6c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2a6c88: 0xaf82a004  sw          $v0, -0x5FFC($gp)
    ctx->pc = 0x2a6c88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942724), GPR_U32(ctx, 2));
    // 0x2a6c8c: 0xc0a9b04  jal         func_2A6C10
    ctx->pc = 0x2A6C8Cu;
    SET_GPR_U32(ctx, 31, 0x2A6C94u);
    ctx->pc = 0x2A6C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6C8Cu;
    // 0x2a6c90: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6C10u;
    goto label_2a6c10;
    ctx->pc = 0x2A6C94u;
label_2a6c94:
    // 0x2a6c94: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2A6C94u;
    {
        const bool branch_taken_0x2a6c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6c94) {
            ctx->pc = 0x2A6C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6c60;
        }
    }
    ctx->pc = 0x2A6C9Cu;
label_2a6c9c:
    // 0x2a6c9c: 0xc0a98a4  jal         func_2A6290
    ctx->pc = 0x2A6C9Cu;
    SET_GPR_U32(ctx, 31, 0x2A6CA4u);
    ctx->pc = 0x2A6290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6290u, 0x2A6C9Cu, 0x2A6CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6CA4u;
label_2a6ca4:
    // 0x2a6ca4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2A6CA4u;
    {
        const bool branch_taken_0x2a6ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6ca4) {
            ctx->pc = 0x2A6C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6c78;
        }
    }
    ctx->pc = 0x2A6CACu;
label_2a6cac:
    // 0x2a6cac: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6CACu;
        // 0x2a6cb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6CB4u;
    // 0x2a6cb4: 0x0  nop
    ctx->pc = 0x2a6cb4u;
    // NOP
    // 0x2a6cb8: 0x0  nop
    ctx->pc = 0x2a6cb8u;
    // NOP
    // 0x2a6cbc: 0x0  nop
    ctx->pc = 0x2a6cbcu;
    // NOP
    // 0x2a6cc0: 0x4800015  bltz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2A6CC0u;
    {
        const bool branch_taken_0x2a6cc0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6cc0) {
            ctx->pc = 0x2A6D18u;
            goto label_2a6d18;
        }
    }
    ctx->pc = 0x2A6CC8u;
    // 0x2a6cc8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6cc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6ccc: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A6CCCu;
    {
        const bool branch_taken_0x2a6ccc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6ccc) {
            ctx->pc = 0x2A6D18u;
            goto label_2a6d18;
        }
    }
    ctx->pc = 0x2A6CD4u;
    // 0x2a6cd4: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x2a6cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6cd8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a6cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a6cdc: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a6cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a6ce0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2a6ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2a6ce4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2a6ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a6ce8:
    // 0x2a6ce8: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6CE8u;
    {
        const bool branch_taken_0x2a6ce8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6ce8) {
            ctx->pc = 0x2A6D20u;
            goto label_2a6d20;
        }
    }
    ctx->pc = 0x2A6CF0u;
    // 0x2a6cf0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2a6cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a6cf4: 0x28810021  slti        $at, $a0, 0x21
    ctx->pc = 0x2a6cf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x2a6cf8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6CF8u;
    {
        const bool branch_taken_0x2a6cf8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6cf8) {
            ctx->pc = 0x2A6D10u;
            goto label_2a6d10;
        }
    }
    ctx->pc = 0x2A6D00u;
    // 0x2a6d00: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2a6d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a6d04: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A6D04u;
    {
        const bool branch_taken_0x2a6d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a6d04) {
            ctx->pc = 0x2A6D10u;
            goto label_2a6d10;
        }
    }
    ctx->pc = 0x2A6D0Cu;
    // 0x2a6d0c: 0x6405001f  daddiu      $a1, $zero, 0x1F
    ctx->pc = 0x2a6d0cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)31);
label_2a6d10:
    // 0x2a6d10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6D10u;
    {
        const bool branch_taken_0x2a6d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D10u;
        // 0x2a6d14: 0xa0c50006  sb          $a1, 0x6($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d10) {
            ctx->pc = 0x2A6D20u;
            goto label_2a6d20;
        }
    }
    ctx->pc = 0x2A6D18u;
label_2a6d18:
    // 0x2a6d18: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2A6D18u;
    {
        const bool branch_taken_0x2a6d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D18u;
        // 0x2a6d1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d18) {
            ctx->pc = 0x2A6CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6ce8;
        }
    }
    ctx->pc = 0x2A6D20u;
label_2a6d20:
    // 0x2a6d20: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6D28u;
    // 0x2a6d28: 0x0  nop
    ctx->pc = 0x2a6d28u;
    // NOP
    // 0x2a6d2c: 0x0  nop
    ctx->pc = 0x2a6d2cu;
    // NOP
    ctx->pc = 0x2a6d30u;
}
