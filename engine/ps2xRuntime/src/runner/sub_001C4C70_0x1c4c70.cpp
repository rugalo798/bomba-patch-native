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

// Function: sub_001C4C70
// Address: 0x1c4c70 - 0x1c4d50
void sub_001C4C70_0x1c4c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4C70_0x1c4c70");
#endif

    switch (ctx->pc) {
        case 0x1c4c84u: goto label_1c4c84;
        case 0x1c4ca0u: goto label_1c4ca0;
        case 0x1c4cd4u: goto label_1c4cd4;
        case 0x1c4d08u: goto label_1c4d08;
        case 0x1c4d28u: goto label_1c4d28;
        case 0x1c4d44u: goto label_1c4d44;
        default: break;
    }

    ctx->pc = 0x1c4c70u;

    // 0x1c4c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c4c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c4c74: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c4c7c: 0xc0494e4  jal         func_125390
    ctx->pc = 0x1C4C7Cu;
    SET_GPR_U32(ctx, 31, 0x1C4C84u);
    ctx->pc = 0x1C4C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4C7Cu;
    // 0x1c4c80: 0x9044a558  lbu         $a0, -0x5AA8($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944088)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125390u, 0x1C4C7Cu, 0x1C4C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C84u;
label_1c4c84:
    // 0x1c4c84: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4c88: 0x9042a559  lbu         $v0, -0x5AA7($v0)
    ctx->pc = 0x1c4c88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A559u));
    // 0x1c4c8c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4C8Cu;
    {
        const bool branch_taken_0x1c4c8c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c4c8c) {
            ctx->pc = 0x1C4C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4C8Cu;
            // 0x1c4c90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4CA0u;
            goto label_1c4ca0;
        }
    }
    ctx->pc = 0x1C4C94u;
    // 0x1c4c94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c4c94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4c98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4C98u;
    {
        const bool branch_taken_0x1c4c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C98u;
        // 0x1c4c9c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c98) {
            ctx->pc = 0x1C4CB8u;
            goto label_1c4cb8;
        }
    }
    ctx->pc = 0x1C4CA0u;
label_1c4ca0:
    // 0x1c4ca0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c4ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c4ca4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c4ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c4ca8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c4ca8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4cac: 0x0  nop
    ctx->pc = 0x1c4cacu;
    // NOP
    // 0x1c4cb0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1c4cb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1c4cb4: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1c4cb4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1c4cb8:
    // 0x1c4cb8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4cbc: 0x9042a55a  lbu         $v0, -0x5AA6($v0)
    ctx->pc = 0x1c4cbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A55Au));
    // 0x1c4cc0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4CC0u;
    {
        const bool branch_taken_0x1c4cc0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c4cc0) {
            ctx->pc = 0x1C4CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4CC0u;
            // 0x1c4cc4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4CD4u;
            goto label_1c4cd4;
        }
    }
    ctx->pc = 0x1C4CC8u;
    // 0x1c4cc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c4cc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4ccc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4CCCu;
    {
        const bool branch_taken_0x1c4ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CCCu;
        // 0x1c4cd0: 0x46800360  cvt.s.w     $f13, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ccc) {
            ctx->pc = 0x1C4CECu;
            goto label_1c4cec;
        }
    }
    ctx->pc = 0x1C4CD4u;
label_1c4cd4:
    // 0x1c4cd4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c4cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c4cd8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c4cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c4cdc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c4cdcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4ce0: 0x0  nop
    ctx->pc = 0x1c4ce0u;
    // NOP
    // 0x1c4ce4: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1c4ce4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1c4ce8: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x1c4ce8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
label_1c4cec:
    // 0x1c4cec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4cf0: 0x9042a55b  lbu         $v0, -0x5AA5($v0)
    ctx->pc = 0x1c4cf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A55Bu));
    // 0x1c4cf4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4CF4u;
    {
        const bool branch_taken_0x1c4cf4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c4cf4) {
            ctx->pc = 0x1C4CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4CF4u;
            // 0x1c4cf8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4D08u;
            goto label_1c4d08;
        }
    }
    ctx->pc = 0x1C4CFCu;
    // 0x1c4cfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c4cfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4d00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4D00u;
    {
        const bool branch_taken_0x1c4d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D00u;
        // 0x1c4d04: 0x468003a0  cvt.s.w     $f14, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d00) {
            ctx->pc = 0x1C4D20u;
            goto label_1c4d20;
        }
    }
    ctx->pc = 0x1C4D08u;
label_1c4d08:
    // 0x1c4d08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c4d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c4d0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c4d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c4d10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c4d10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4d14: 0x0  nop
    ctx->pc = 0x1c4d14u;
    // NOP
    // 0x1c4d18: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1c4d18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1c4d1c: 0x460e7380  add.s       $f14, $f14, $f14
    ctx->pc = 0x1c4d1cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
label_1c4d20:
    // 0x1c4d20: 0xc04955c  jal         func_125570
    ctx->pc = 0x1C4D20u;
    SET_GPR_U32(ctx, 31, 0x1C4D28u);
    ctx->pc = 0x125570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125570u, 0x1C4D20u, 0x1C4D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D28u;
label_1c4d28:
    // 0x1c4d28: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4d2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4d30: 0xc461a55c  lwc1        $f1, -0x5AA4($v1)
    ctx->pc = 0x1c4d30u;
    { uint32_t bits = FAST_READ32(0x50A55Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c4d34: 0xc440a560  lwc1        $f0, -0x5AA0($v0)
    ctx->pc = 0x1c4d34u;
    { uint32_t bits = FAST_READ32(0x50A560u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4d38: 0x46800b20  cvt.s.w     $f12, $f1
    ctx->pc = 0x1c4d38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1c4d3c: 0xc049524  jal         func_125490
    ctx->pc = 0x1C4D3Cu;
    SET_GPR_U32(ctx, 31, 0x1C4D44u);
    ctx->pc = 0x1C4D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4D3Cu;
    // 0x1c4d40: 0x46800360  cvt.s.w     $f13, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125490u, 0x1C4D3Cu, 0x1C4D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D44u;
label_1c4d44:
    // 0x1c4d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c4d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4d48: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D48u;
        // 0x1c4d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4D50u;
}
