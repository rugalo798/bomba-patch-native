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

// Function: sub_00345E80
// Address: 0x345e80 - 0x345f00
void sub_00345E80_0x345e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345E80_0x345e80");
#endif

    switch (ctx->pc) {
        case 0x345ec0u: goto label_345ec0;
        case 0x345eccu: goto label_345ecc;
        case 0x345ed4u: goto label_345ed4;
        case 0x345ee8u: goto label_345ee8;
        default: break;
    }

    ctx->pc = 0x345e80u;

    // 0x345e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x345e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x345e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345e88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x345e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x345e8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x345e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x345e90: 0x58400010  blezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x345E90u;
    {
        const bool branch_taken_0x345e90 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x345e90) {
            ctx->pc = 0x345E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345E90u;
            // 0x345e94: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345ED4u;
            goto label_345ed4;
        }
    }
    ctx->pc = 0x345E98u;
    // 0x345e98: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x345e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x345e9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x345e9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x345ea0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x345ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x345ea4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x345ea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x345ea8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x345ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x345eac: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x345eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x345eb0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x345eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x345eb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x345eb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x345eb8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x345eb8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x345ebc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x345ebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_345ec0:
    // 0x345ec0: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x345ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x345ec4: 0xc073704  jal         func_1CDC10
    ctx->pc = 0x345EC4u;
    SET_GPR_U32(ctx, 31, 0x345ECCu);
    ctx->pc = 0x345EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345EC4u;
    // 0x345ec8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDC10u, 0x345EC4u, 0x345ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345ECCu;
label_345ecc:
    // 0x345ecc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x345ECCu;
    {
        const bool branch_taken_0x345ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345ECCu;
        // 0x345ed0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ecc) {
            ctx->pc = 0x345EE8u;
            goto label_345ee8;
        }
    }
    ctx->pc = 0x345ED4u;
label_345ed4:
    // 0x345ed4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x345ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x345ed8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x345ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x345edc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x345edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x345ee0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x345EE0u;
    {
        const bool branch_taken_0x345ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EE0u;
        // 0x345ee4: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ee0) {
            ctx->pc = 0x345EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345ec0;
        }
    }
    ctx->pc = 0x345EE8u;
label_345ee8:
    // 0x345ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345eec: 0x3e00008  jr          $ra
    ctx->pc = 0x345EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EECu;
        // 0x345ef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345EF4u;
    // 0x345ef4: 0x0  nop
    ctx->pc = 0x345ef4u;
    // NOP
    // 0x345ef8: 0x0  nop
    ctx->pc = 0x345ef8u;
    // NOP
    // 0x345efc: 0x0  nop
    ctx->pc = 0x345efcu;
    // NOP
    ctx->pc = 0x345f00u;
}
