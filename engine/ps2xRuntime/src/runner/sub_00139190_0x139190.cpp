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

// Function: sub_00139190
// Address: 0x139190 - 0x139240
void sub_00139190_0x139190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139190_0x139190");
#endif

    switch (ctx->pc) {
        case 0x1391c0u: goto label_1391c0;
        case 0x139200u: goto label_139200;
        case 0x139210u: goto label_139210;
        case 0x139228u: goto label_139228;
        case 0x139230u: goto label_139230;
        default: break;
    }

    ctx->pc = 0x139190u;

    // 0x139190: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139194: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x139194u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x139198: 0x2463cc30  addiu       $v1, $v1, -0x33D0
    ctx->pc = 0x139198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954032));
    // 0x13919c: 0x2486ffff  addiu       $a2, $a0, -0x1
    ctx->pc = 0x13919cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1391a0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1391a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1391a4: 0x28c3fffc  slti        $v1, $a2, -0x4
    ctx->pc = 0x1391a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x1391a8: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1391A8u;
    {
        const bool branch_taken_0x1391a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1391ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391A8u;
        // 0x1391ac: 0xe4ac0000  swc1        $f12, 0x0($a1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1391a8) {
            ctx->pc = 0x1391E0u;
            goto label_1391e0;
        }
    }
    ctx->pc = 0x1391B0u;
    // 0x1391b0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1391b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1391b4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1391b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1391b8: 0x2463cc00  addiu       $v1, $v1, -0x3400
    ctx->pc = 0x1391b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953984));
    // 0x1391bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1391bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1391c0:
    // 0x1391c0: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x1391c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1391c4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x1391c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1391c8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1391C8u;
    {
        const bool branch_taken_0x1391c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1391c8) {
            ctx->pc = 0x1391CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1391C8u;
            // 0x1391cc: 0xe46c0030  swc1        $f12, 0x30($v1) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1391D0u;
            goto label_1391d0;
        }
    }
    ctx->pc = 0x1391D0u;
label_1391d0:
    // 0x1391d0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1391d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1391d4: 0x28c1fffc  slti        $at, $a2, -0x4
    ctx->pc = 0x1391d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x1391d8: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1391D8u;
    {
        const bool branch_taken_0x1391d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1391DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391D8u;
        // 0x1391dc: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1391d8) {
            ctx->pc = 0x1391C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1391c0;
        }
    }
    ctx->pc = 0x1391E0u;
label_1391e0:
    // 0x1391e0: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1391e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1391e4: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x1391e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1391e8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1391E8u;
    {
        const bool branch_taken_0x1391e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1391e8) {
            ctx->pc = 0x139220u;
            goto label_139220;
        }
    }
    ctx->pc = 0x1391F0u;
    // 0x1391f0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1391f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1391f4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1391f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1391f8: 0x2463cc00  addiu       $v1, $v1, -0x3400
    ctx->pc = 0x1391f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953984));
    // 0x1391fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1391fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_139200:
    // 0x139200: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x139200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x139204: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x139204u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x139208: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x139208u;
    {
        const bool branch_taken_0x139208 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x139208) {
            ctx->pc = 0x139228u;
            goto label_139228;
        }
    }
    ctx->pc = 0x139210u;
label_139210:
    // 0x139210: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x139210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x139214: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x139214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x139218: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x139218u;
    {
        const bool branch_taken_0x139218 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139218u;
        // 0x13921c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139218) {
            ctx->pc = 0x139200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139200;
        }
    }
    ctx->pc = 0x139220u;
label_139220:
    // 0x139220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x139220u;
    {
        const bool branch_taken_0x139220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139220) {
            ctx->pc = 0x139230u;
            goto label_139230;
        }
    }
    ctx->pc = 0x139228u;
label_139228:
    // 0x139228: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x139228u;
    {
        const bool branch_taken_0x139228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139228u;
        // 0x13922c: 0xe46c0030  swc1        $f12, 0x30($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139228) {
            ctx->pc = 0x139210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139210;
        }
    }
    ctx->pc = 0x139230u;
label_139230:
    // 0x139230: 0x3e00008  jr          $ra
    ctx->pc = 0x139230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139238u;
    // 0x139238: 0x0  nop
    ctx->pc = 0x139238u;
    // NOP
    // 0x13923c: 0x0  nop
    ctx->pc = 0x13923cu;
    // NOP
    ctx->pc = 0x139240u;
}
