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

// Function: sub_001D5560
// Address: 0x1d5560 - 0x1d5620
void sub_001D5560_0x1d5560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5560_0x1d5560");
#endif

    switch (ctx->pc) {
        case 0x1d5570u: goto label_1d5570;
        case 0x1d559cu: goto label_1d559c;
        case 0x1d55ccu: goto label_1d55cc;
        case 0x1d55ecu: goto label_1d55ec;
        case 0x1d55f4u: goto label_1d55f4;
        case 0x1d55fcu: goto label_1d55fc;
        default: break;
    }

    ctx->pc = 0x1d5560u;

    // 0x1d5560: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1D5560u;
    {
        const bool branch_taken_0x1d5560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5560u;
        // 0x1d5564: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5560) {
            ctx->pc = 0x1D560Cu;
            goto label_1d560c;
        }
    }
    ctx->pc = 0x1D5568u;
    // 0x1d5568: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D5568u;
    {
        const bool branch_taken_0x1d5568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5568) {
            ctx->pc = 0x1D55ECu;
            goto label_1d55ec;
        }
    }
    ctx->pc = 0x1D5570u;
label_1d5570:
    // 0x1d5570: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1d5570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1d5574: 0xdc63bab8  ld          $v1, -0x4548($v1)
    ctx->pc = 0x1d5574u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x37BAB8u));
    // 0x1d5578: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1d5578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1d557c: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x1d557cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d5580: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D5580u;
    {
        const bool branch_taken_0x1d5580 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5580) {
            ctx->pc = 0x1D55F4u;
            goto label_1d55f4;
        }
    }
    ctx->pc = 0x1D5588u;
    // 0x1d5588: 0x90e60014  lbu         $a2, 0x14($a3)
    ctx->pc = 0x1d5588u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1d558c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d558cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d5590: 0x14c30018  bne         $a2, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D5590u;
    {
        const bool branch_taken_0x1d5590 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d5590) {
            ctx->pc = 0x1D55F4u;
            goto label_1d55f4;
        }
    }
    ctx->pc = 0x1D5598u;
    // 0x1d5598: 0x24e60008  addiu       $a2, $a3, 0x8
    ctx->pc = 0x1d5598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_1d559c:
    // 0x1d559c: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1d559cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1d55a0: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x1d55a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1d55a4: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1d55a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d55a8: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1d55a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d55ac: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1d55acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d55b0: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x1d55b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d55b4: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x1d55b4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1d55b8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1d55b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d55bc: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x1d55bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d55c0: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1d55c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d55c4: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x1D55C4u;
    {
        const bool branch_taken_0x1d55c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D55C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55C4u;
        // 0x1d55c8: 0xe4610000  swc1        $f1, 0x0($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55c4) {
            ctx->pc = 0x1D55FCu;
            goto label_1d55fc;
        }
    }
    ctx->pc = 0x1D55CCu;
label_1d55cc:
    // 0x1d55cc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x1d55ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d55d0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1d55d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d55d4: 0xe4810034  swc1        $f1, 0x34($a0)
    ctx->pc = 0x1d55d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x1d55d8: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x1d55d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x1d55dc: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d55dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d55e0: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d55e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d55e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D55E4u;
    {
        const bool branch_taken_0x1d55e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D55E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55E4u;
        // 0x1d55e8: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55e4) {
            ctx->pc = 0x1D560Cu;
            goto label_1d560c;
        }
    }
    ctx->pc = 0x1D55ECu;
label_1d55ec:
    // 0x1d55ec: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1D55ECu;
    {
        const bool branch_taken_0x1d55ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D55F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55ECu;
        // 0x1d55f0: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55ec) {
            ctx->pc = 0x1D5570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5570;
        }
    }
    ctx->pc = 0x1D55F4u;
label_1d55f4:
    // 0x1d55f4: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D55F4u;
    {
        const bool branch_taken_0x1d55f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55F4u;
        // 0x1d55f8: 0x27a60008  addiu       $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55f4) {
            ctx->pc = 0x1D559Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d559c;
        }
    }
    ctx->pc = 0x1D55FCu;
label_1d55fc:
    // 0x1d55fc: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x1d55fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5600: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d5600u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5604: 0x4500fff1  bc1f        . + 4 + (-0xF << 2)
    ctx->pc = 0x1D5604u;
    {
        const bool branch_taken_0x1d5604 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5604) {
            ctx->pc = 0x1D55CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d55cc;
        }
    }
    ctx->pc = 0x1D560Cu;
label_1d560c:
    // 0x1d560c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D560Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D560Cu;
        // 0x1d5610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D560Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5614u;
    // 0x1d5614: 0x0  nop
    ctx->pc = 0x1d5614u;
    // NOP
    // 0x1d5618: 0x0  nop
    ctx->pc = 0x1d5618u;
    // NOP
    // 0x1d561c: 0x0  nop
    ctx->pc = 0x1d561cu;
    // NOP
    ctx->pc = 0x1d5620u;
}
