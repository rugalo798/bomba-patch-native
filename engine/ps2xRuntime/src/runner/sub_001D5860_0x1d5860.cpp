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

// Function: sub_001D5860
// Address: 0x1d5860 - 0x1d5910
void sub_001D5860_0x1d5860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5860_0x1d5860");
#endif

    switch (ctx->pc) {
        case 0x1d5874u: goto label_1d5874;
        case 0x1d587cu: goto label_1d587c;
        case 0x1d5890u: goto label_1d5890;
        case 0x1d58c8u: goto label_1d58c8;
        case 0x1d58e4u: goto label_1d58e4;
        default: break;
    }

    ctx->pc = 0x1d5860u;

    // 0x1d5860: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5860u;
    {
        const bool branch_taken_0x1d5860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5860) {
            ctx->pc = 0x1D5890u;
            goto label_1d5890;
        }
    }
    ctx->pc = 0x1D5868u;
    // 0x1d5868: 0x90830075  lbu         $v1, 0x75($a0)
    ctx->pc = 0x1d5868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 117)));
    // 0x1d586c: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D586Cu;
    {
        const bool branch_taken_0x1d586c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d586c) {
            ctx->pc = 0x1D587Cu;
            goto label_1d587c;
        }
    }
    ctx->pc = 0x1D5874u;
label_1d5874:
    // 0x1d5874: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D5874u;
    {
        const bool branch_taken_0x1d5874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5874) {
            ctx->pc = 0x1D5890u;
            goto label_1d5890;
        }
    }
    ctx->pc = 0x1D587Cu;
label_1d587c:
    // 0x1d587c: 0xa0850075  sb          $a1, 0x75($a0)
    ctx->pc = 0x1d587cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 117), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d5880: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d5880u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d5884: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d5884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d5888: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D5888u;
    {
        const bool branch_taken_0x1d5888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5888u;
        // 0x1d588c: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5888) {
            ctx->pc = 0x1D5874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5874;
        }
    }
    ctx->pc = 0x1D5890u;
label_1d5890:
    // 0x1d5890: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5898u;
    // 0x1d5898: 0x0  nop
    ctx->pc = 0x1d5898u;
    // NOP
    // 0x1d589c: 0x0  nop
    ctx->pc = 0x1d589cu;
    // NOP
    // 0x1d58a0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D58A0u;
    {
        const bool branch_taken_0x1d58a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d58a0) {
            ctx->pc = 0x1D5904u;
            goto label_1d5904;
        }
    }
    ctx->pc = 0x1D58A8u;
    // 0x1d58a8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d58a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d58ac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d58acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d58b0: 0x0  nop
    ctx->pc = 0x1d58b0u;
    // NOP
    // 0x1d58b4: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x1d58b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d58b8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D58B8u;
    {
        const bool branch_taken_0x1d58b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d58b8) {
            ctx->pc = 0x1D58C8u;
            goto label_1d58c8;
        }
    }
    ctx->pc = 0x1D58C0u;
    // 0x1d58c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D58C0u;
    {
        const bool branch_taken_0x1d58c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58C0u;
        // 0x1d58c4: 0xc480004c  lwc1        $f0, 0x4C($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58c0) {
            ctx->pc = 0x1D58E8u;
            goto label_1d58e8;
        }
    }
    ctx->pc = 0x1D58C8u;
label_1d58c8:
    // 0x1d58c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d58c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d58cc: 0x0  nop
    ctx->pc = 0x1d58ccu;
    // NOP
    // 0x1d58d0: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x1d58d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d58d4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1D58D4u;
    {
        const bool branch_taken_0x1d58d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d58d4) {
            ctx->pc = 0x1D58D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D58D4u;
            // 0x1d58d8: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D58E4u;
            goto label_1d58e4;
        }
    }
    ctx->pc = 0x1D58DCu;
    // 0x1d58dc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1D58DCu;
    {
        const bool branch_taken_0x1d58dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d58dc) {
            ctx->pc = 0x1D58E4u;
            goto label_1d58e4;
        }
    }
    ctx->pc = 0x1D58E4u;
label_1d58e4:
    // 0x1d58e4: 0xc480004c  lwc1        $f0, 0x4C($a0)
    ctx->pc = 0x1d58e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d58e8:
    // 0x1d58e8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1d58e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d58ec: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D58ECu;
    {
        const bool branch_taken_0x1d58ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d58ec) {
            ctx->pc = 0x1D5904u;
            goto label_1d5904;
        }
    }
    ctx->pc = 0x1D58F4u;
    // 0x1d58f4: 0xe481004c  swc1        $f1, 0x4C($a0)
    ctx->pc = 0x1d58f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
    // 0x1d58f8: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d58f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d58fc: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1d58fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1d5900: 0xa0830074  sb          $v1, 0x74($a0)
    ctx->pc = 0x1d5900u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
label_1d5904:
    // 0x1d5904: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D590Cu;
    // 0x1d590c: 0x0  nop
    ctx->pc = 0x1d590cu;
    // NOP
    ctx->pc = 0x1d5910u;
}
