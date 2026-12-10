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

// Function: sub_00295A30
// Address: 0x295a30 - 0x295ae0
void sub_00295A30_0x295a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295A30_0x295a30");
#endif

    switch (ctx->pc) {
        case 0x295a70u: goto label_295a70;
        case 0x295a7cu: goto label_295a7c;
        case 0x295a88u: goto label_295a88;
        case 0x295a94u: goto label_295a94;
        case 0x295ab8u: goto label_295ab8;
        case 0x295ac0u: goto label_295ac0;
        default: break;
    }

    ctx->pc = 0x295a30u;

    // 0x295a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x295a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x295a34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x295a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x295a38: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x295a38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x295a3c: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x295A3Cu;
    {
        const bool branch_taken_0x295a3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x295A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A3Cu;
        // 0x295a40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295a3c) {
            ctx->pc = 0x295A94u;
            goto label_295a94;
        }
    }
    ctx->pc = 0x295A44u;
    // 0x295a44: 0x2881001b  slti        $at, $a0, 0x1B
    ctx->pc = 0x295a44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x295a48: 0x5420001b  bnel        $at, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x295A48u;
    {
        const bool branch_taken_0x295a48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x295a48) {
            ctx->pc = 0x295A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295A48u;
            // 0x295a4c: 0x2484ffe9  addiu       $a0, $a0, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295AB8u;
            goto label_295ab8;
        }
    }
    ctx->pc = 0x295A50u;
    // 0x295a50: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x295a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x295a54: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x295A54u;
    {
        const bool branch_taken_0x295a54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x295a54) {
            ctx->pc = 0x295A7Cu;
            goto label_295a7c;
        }
    }
    ctx->pc = 0x295A5Cu;
    // 0x295a5c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x295a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x295a60: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x295A60u;
    {
        const bool branch_taken_0x295a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x295a60) {
            ctx->pc = 0x295A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295A60u;
            // 0x295a64: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295A70u;
            goto label_295a70;
        }
    }
    ctx->pc = 0x295A68u;
    // 0x295a68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x295A68u;
    {
        const bool branch_taken_0x295a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x295a68) {
            ctx->pc = 0x295A88u;
            goto label_295a88;
        }
    }
    ctx->pc = 0x295A70u;
label_295a70:
    // 0x295a70: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x295a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295a74: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x295A74u;
    {
        const bool branch_taken_0x295a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A74u;
        // 0x295a78: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295a74) {
            ctx->pc = 0x295AC8u;
            goto label_295ac8;
        }
    }
    ctx->pc = 0x295A7Cu;
label_295a7c:
    // 0x295a7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x295a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295a80: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x295A80u;
    {
        const bool branch_taken_0x295a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A80u;
        // 0x295a84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295a80) {
            ctx->pc = 0x295ACCu;
            goto label_295acc;
        }
    }
    ctx->pc = 0x295A88u;
label_295a88:
    // 0x295a88: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x295a88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295a8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x295A8Cu;
    {
        const bool branch_taken_0x295a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x295a8c) {
            ctx->pc = 0x295AC8u;
            goto label_295ac8;
        }
    }
    ctx->pc = 0x295A94u;
label_295a94:
    // 0x295a94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x295a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x295a98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x295a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x295a9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x295a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x295aa0: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x295aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x295aa4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x295aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x295aa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x295aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x295aac: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x295aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295ab0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x295AB0u;
    {
        const bool branch_taken_0x295ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AB0u;
        // 0x295ab4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ab0) {
            ctx->pc = 0x295AC8u;
            goto label_295ac8;
        }
    }
    ctx->pc = 0x295AB8u;
label_295ab8:
    // 0x295ab8: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x295AB8u;
    SET_GPR_U32(ctx, 31, 0x295AC0u);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x295AB8u, 0x295AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295AC0u;
label_295ac0:
    // 0x295ac0: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x295ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295ac4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x295ac4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_295ac8:
    // 0x295ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x295ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_295acc:
    // 0x295acc: 0x3e00008  jr          $ra
    ctx->pc = 0x295ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295ACCu;
        // 0x295ad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295AD4u;
    // 0x295ad4: 0x0  nop
    ctx->pc = 0x295ad4u;
    // NOP
    // 0x295ad8: 0x0  nop
    ctx->pc = 0x295ad8u;
    // NOP
    // 0x295adc: 0x0  nop
    ctx->pc = 0x295adcu;
    // NOP
    ctx->pc = 0x295ae0u;
}
