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

// Function: sub_00318680
// Address: 0x318680 - 0x318780
void sub_00318680_0x318680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00318680_0x318680");
#endif

    switch (ctx->pc) {
        case 0x318694u: goto label_318694;
        case 0x318758u: goto label_318758;
        case 0x318760u: goto label_318760;
        case 0x318768u: goto label_318768;
        default: break;
    }

    ctx->pc = 0x318680u;

    // 0x318680: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x318680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x318684: 0x3c08003a  lui         $t0, 0x3A
    ctx->pc = 0x318684u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)58 << 16));
    // 0x318688: 0x2508a2d0  addiu       $t0, $t0, -0x5D30
    ctx->pc = 0x318688u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943440));
    // 0x31868c: 0x27a70000  addiu       $a3, $sp, 0x0
    ctx->pc = 0x31868cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x318690: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x318690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_318694:
    // 0x318694: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x318694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x318698: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x318698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x31869c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x31869cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x3186a0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x3186a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x3186a4: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x3186a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x3186a8: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x3186a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x3186ac: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3186ACu;
    {
        const bool branch_taken_0x3186ac = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x3186B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3186ACu;
        // 0x3186b0: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3186ac) {
            ctx->pc = 0x318694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318694;
        }
    }
    ctx->pc = 0x3186B4u;
    // 0x3186b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x3186b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x3186b8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x3186b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3186bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3186bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3186c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x3186c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3186c4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3186c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x3186c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3186c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3186cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3186ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3186d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3186D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3186D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3186D0u;
        // 0x3186d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3186D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3186D8u;
    // 0x3186d8: 0x0  nop
    ctx->pc = 0x3186d8u;
    // NOP
    // 0x3186dc: 0x0  nop
    ctx->pc = 0x3186dcu;
    // NOP
    // 0x3186e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3186e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3186e4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3186e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3186e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3186e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3186ec: 0xc445a2b0  lwc1        $f5, -0x5D50($v0)
    ctx->pc = 0x3186ecu;
    { uint32_t bits = FAST_READ32(0x39A2B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x3186f0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3186f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3186f4: 0xc444a2b4  lwc1        $f4, -0x5D4C($v0)
    ctx->pc = 0x3186f4u;
    { uint32_t bits = FAST_READ32(0x39A2B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x3186f8: 0xe7a50010  swc1        $f5, 0x10($sp)
    ctx->pc = 0x3186f8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x3186fc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3186fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x318700: 0xc443a2b8  lwc1        $f3, -0x5D48($v0)
    ctx->pc = 0x318700u;
    { uint32_t bits = FAST_READ32(0x39A2B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x318704: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x318704u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x318708: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x31870c: 0xc442a2bc  lwc1        $f2, -0x5D44($v0)
    ctx->pc = 0x31870cu;
    { uint32_t bits = FAST_READ32(0x39A2BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x318710: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x318710u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x318714: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x318718: 0xc441a2c0  lwc1        $f1, -0x5D40($v0)
    ctx->pc = 0x318718u;
    { uint32_t bits = FAST_READ32(0x39A2C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31871c: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x31871cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x318720: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x318724: 0xc440a2c4  lwc1        $f0, -0x5D3C($v0)
    ctx->pc = 0x318724u;
    { uint32_t bits = FAST_READ32(0x39A2C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318728: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x318728u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x31872c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31872cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x318730: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x318730u;
    {
        const bool branch_taken_0x318730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x318734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318730u;
        // 0x318734: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x318730) {
            ctx->pc = 0x318760u;
            goto label_318760;
        }
    }
    ctx->pc = 0x318738u;
    // 0x318738: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x318738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x31873c: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31873cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x318740: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x318740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x318744: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x318744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
    // 0x318748: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x318748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x31874c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31874cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318750: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x318750u;
    SET_GPR_U32(ctx, 31, 0x318758u);
    ctx->pc = 0x318754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318750u;
    // 0x318754: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x318750u, 0x318758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318758u;
label_318758:
    // 0x318758: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x318758u;
    {
        const bool branch_taken_0x318758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318758u;
        // 0x31875c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318758) {
            ctx->pc = 0x318770u;
            goto label_318770;
        }
    }
    ctx->pc = 0x318760u;
label_318760:
    // 0x318760: 0xc0c607c  jal         func_3181F0
    ctx->pc = 0x318760u;
    SET_GPR_U32(ctx, 31, 0x318768u);
    ctx->pc = 0x318764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318760u;
    // 0x318764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3181F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3181F0u, 0x318760u, 0x318768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318768u;
label_318768:
    // 0x318768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x318768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31876c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31876cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_318770:
    // 0x318770: 0x3e00008  jr          $ra
    ctx->pc = 0x318770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x318774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318770u;
        // 0x318774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x318778u;
    // 0x318778: 0x0  nop
    ctx->pc = 0x318778u;
    // NOP
    // 0x31877c: 0x0  nop
    ctx->pc = 0x31877cu;
    // NOP
    ctx->pc = 0x318780u;
}
