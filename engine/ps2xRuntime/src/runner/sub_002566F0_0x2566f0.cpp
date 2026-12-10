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

// Function: sub_002566F0
// Address: 0x2566f0 - 0x2567b0
void sub_002566F0_0x2566f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002566F0_0x2566f0");
#endif

    switch (ctx->pc) {
        case 0x256704u: goto label_256704;
        case 0x2567a0u: goto label_2567a0;
        default: break;
    }

    ctx->pc = 0x2566f0u;

    // 0x2566f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2566f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2566f4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2566f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2566f8: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x2566f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2566fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2566FCu;
    {
        const bool branch_taken_0x2566fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x256700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566FCu;
        // 0x256700: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2566fc) {
            ctx->pc = 0x256720u;
            goto label_256720;
        }
    }
    ctx->pc = 0x256704u;
label_256704:
    // 0x256704: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x256704u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x256708: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x256708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25670c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25670cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x256710: 0x0  nop
    ctx->pc = 0x256710u;
    // NOP
    // 0x256714: 0x0  nop
    ctx->pc = 0x256714u;
    // NOP
    // 0x256718: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x256718u;
    {
        const bool branch_taken_0x256718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x256718) {
            ctx->pc = 0x256704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256704;
        }
    }
    ctx->pc = 0x256720u;
label_256720:
    // 0x256720: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x256720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x256724: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256728: 0xc440ab24  lwc1        $f0, -0x54DC($v0)
    ctx->pc = 0x256728u;
    { uint32_t bits = FAST_READ32(0x50AB24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25672c: 0x8464cd44  lh          $a0, -0x32BC($v1)
    ctx->pc = 0x25672cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD44u));
    // 0x256730: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x256730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x256734: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x256734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x256738: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25673c: 0xc441ab28  lwc1        $f1, -0x54D8($v0)
    ctx->pc = 0x25673cu;
    { uint32_t bits = FAST_READ32(0x50AB28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x256740: 0x8467cd46  lh          $a3, -0x32BA($v1)
    ctx->pc = 0x256740u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CD46u));
    // 0x256744: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x256744u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x256748: 0x0  nop
    ctx->pc = 0x256748u;
    // NOP
    // 0x25674c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25674cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x256750: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256754: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256758: 0x8446cd48  lh          $a2, -0x32B8($v0)
    ctx->pc = 0x256758u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD48u));
    // 0x25675c: 0x8463cd4a  lh          $v1, -0x32B6($v1)
    ctx->pc = 0x25675cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD4Au));
    // 0x256760: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x256760u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x256764: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x256764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x256768: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25676c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x25676cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256770: 0x8c44cd64  lw          $a0, -0x329C($v0)
    ctx->pc = 0x256770u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD64u));
    // 0x256774: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x256774u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x256778: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x256778u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x25677c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25677cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x256780: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x256780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x256784: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x256784u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256788: 0x0  nop
    ctx->pc = 0x256788u;
    // NOP
    // 0x25678c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x25678cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x256790: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x256790u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x256794: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x256794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x256798: 0xc079654  jal         func_1E5950
    ctx->pc = 0x256798u;
    SET_GPR_U32(ctx, 31, 0x2567A0u);
    ctx->pc = 0x25679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256798u;
    // 0x25679c: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x256798u, 0x2567A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2567A0u;
label_2567a0:
    // 0x2567a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2567a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2567a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2567A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2567A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567A4u;
        // 0x2567a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2567A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2567ACu;
    // 0x2567ac: 0x0  nop
    ctx->pc = 0x2567acu;
    // NOP
    ctx->pc = 0x2567b0u;
}
