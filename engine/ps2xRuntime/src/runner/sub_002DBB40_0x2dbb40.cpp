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

// Function: sub_002DBB40
// Address: 0x2dbb40 - 0x2dbbc0
void sub_002DBB40_0x2dbb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBB40_0x2dbb40");
#endif

    switch (ctx->pc) {
        case 0x2dbb64u: goto label_2dbb64;
        case 0x2dbb6cu: goto label_2dbb6c;
        case 0x2dbb7cu: goto label_2dbb7c;
        case 0x2dbb84u: goto label_2dbb84;
        case 0x2dbb98u: goto label_2dbb98;
        default: break;
    }

    ctx->pc = 0x2dbb40u;

    // 0x2dbb40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2dbb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2dbb44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2dbb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dbb48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2dbb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2dbb4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dbb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dbb50: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2dbb50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbb54: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBB54u;
    {
        const bool branch_taken_0x2dbb54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DBB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB54u;
        // 0x2dbb58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb54) {
            ctx->pc = 0x2DBB64u;
            goto label_2dbb64;
        }
    }
    ctx->pc = 0x2DBB5Cu;
    // 0x2dbb5c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2DBB5Cu;
    {
        const bool branch_taken_0x2dbb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB5Cu;
        // 0x2dbb60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb5c) {
            ctx->pc = 0x2DBBACu;
            goto label_2dbbac;
        }
    }
    ctx->pc = 0x2DBB64u;
label_2dbb64:
    // 0x2dbb64: 0xc06d420  jal         func_1B5080
    ctx->pc = 0x2DBB64u;
    SET_GPR_U32(ctx, 31, 0x2DBB6Cu);
    ctx->pc = 0x2DBB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB64u;
    // 0x2dbb68: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5080u, 0x2DBB64u, 0x2DBB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB6Cu;
label_2dbb6c:
    // 0x2dbb6c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBB6Cu;
    {
        const bool branch_taken_0x2dbb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbb6c) {
            ctx->pc = 0x2DBB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBB6Cu;
            // 0x2dbb70: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBB7Cu;
            goto label_2dbb7c;
        }
    }
    ctx->pc = 0x2DBB74u;
    // 0x2dbb74: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2DBB74u;
    {
        const bool branch_taken_0x2dbb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB74u;
        // 0x2dbb78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb74) {
            ctx->pc = 0x2DBBACu;
            goto label_2dbbac;
        }
    }
    ctx->pc = 0x2DBB7Cu;
label_2dbb7c:
    // 0x2dbb7c: 0xc06d3d8  jal         func_1B4F60
    ctx->pc = 0x2DBB7Cu;
    SET_GPR_U32(ctx, 31, 0x2DBB84u);
    ctx->pc = 0x2DBB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB7Cu;
    // 0x2dbb80: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4F60u, 0x2DBB7Cu, 0x2DBB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB84u;
label_2dbb84:
    // 0x2dbb84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dbb84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dbb88: 0x0  nop
    ctx->pc = 0x2dbb88u;
    // NOP
    // 0x2dbb8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2dbb8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2dbb90: 0xc06d3d4  jal         func_1B4F50
    ctx->pc = 0x2DBB90u;
    SET_GPR_U32(ctx, 31, 0x2DBB98u);
    ctx->pc = 0x2DBB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB90u;
    // 0x2dbb94: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4F50u, 0x2DBB90u, 0x2DBB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB98u;
label_2dbb98:
    // 0x2dbb98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dbb98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dbb9c: 0x0  nop
    ctx->pc = 0x2dbb9cu;
    // NOP
    // 0x2dbba0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2dbba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2dbba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dbba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbba8: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x2dbba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_2dbbac:
    // 0x2dbbac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2dbbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dbbb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dbbb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dbbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBB4u;
        // 0x2dbbb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBBBCu;
    // 0x2dbbbc: 0x0  nop
    ctx->pc = 0x2dbbbcu;
    // NOP
    ctx->pc = 0x2dbbc0u;
}
