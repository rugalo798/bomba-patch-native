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

// Function: sub_001D9340
// Address: 0x1d9340 - 0x1d9420
void sub_001D9340_0x1d9340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9340_0x1d9340");
#endif

    switch (ctx->pc) {
        case 0x1d93acu: goto label_1d93ac;
        case 0x1d93b8u: goto label_1d93b8;
        case 0x1d93c8u: goto label_1d93c8;
        case 0x1d93dcu: goto label_1d93dc;
        case 0x1d93f0u: goto label_1d93f0;
        case 0x1d9400u: goto label_1d9400;
        default: break;
    }

    ctx->pc = 0x1d9340u;

    // 0x1d9340: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d9340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d9344: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d9344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d9348: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d9348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d934c: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x1d934cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1d9350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d9350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d9354: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x1d9354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1d9358: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d9358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d935c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d935cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9360: 0xc443bae0  lwc1        $f3, -0x4520($v0)
    ctx->pc = 0x1d9360u;
    { uint32_t bits = FAST_READ32(0x37BAE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d9364: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x1d9364u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d9368: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d9368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d936c: 0xc442bae4  lwc1        $f2, -0x451C($v0)
    ctx->pc = 0x1d936cu;
    { uint32_t bits = FAST_READ32(0x37BAE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d9370: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x1d9370u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d9374: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d9374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d9378: 0xc441bae8  lwc1        $f1, -0x4518($v0)
    ctx->pc = 0x1d9378u;
    { uint32_t bits = FAST_READ32(0x37BAE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d937c: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x1d937cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d9380: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d9380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d9384: 0xc440baec  lwc1        $f0, -0x4514($v0)
    ctx->pc = 0x1d9384u;
    { uint32_t bits = FAST_READ32(0x37BAECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9388: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1d9388u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d938c: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d938cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1d9390: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1d9390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9394: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1d9394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d9398: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x1d9398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d939c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1d939cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d93a0: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x1d93a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d93a4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1d93a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d93a8: 0xa4800046  sh          $zero, 0x46($a0)
    ctx->pc = 0x1d93a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 0));
label_1d93ac:
    // 0x1d93ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d93acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93b0: 0xc076d04  jal         func_1DB410
    ctx->pc = 0x1D93B0u;
    SET_GPR_U32(ctx, 31, 0x1D93B8u);
    ctx->pc = 0x1D93B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93B0u;
    // 0x1d93b4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB410u, 0x1D93B0u, 0x1D93B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93B8u;
label_1d93b8:
    // 0x1d93b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d93b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d93bc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D93BCu;
    {
        const bool branch_taken_0x1d93bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93BCu;
        // 0x1d93c0: 0xa20200a6  sb          $v0, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93bc) {
            ctx->pc = 0x1D93DCu;
            goto label_1d93dc;
        }
    }
    ctx->pc = 0x1D93C4u;
    // 0x1d93c4: 0x0  nop
    ctx->pc = 0x1d93c4u;
    // NOP
label_1d93c8:
    // 0x1d93c8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1d93c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d93cc: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D93CCu;
    {
        const bool branch_taken_0x1d93cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d93cc) {
            ctx->pc = 0x1D93ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d93ac;
        }
    }
    ctx->pc = 0x1D93D4u;
    // 0x1d93d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D93D4u;
    {
        const bool branch_taken_0x1d93d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d93d4) {
            ctx->pc = 0x1D9400u;
            goto label_1d9400;
        }
    }
    ctx->pc = 0x1D93DCu;
label_1d93dc:
    // 0x1d93dc: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1d93dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1d93e0: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x1d93e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d93e4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1d93e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d93e8: 0xc078954  jal         func_1E2550
    ctx->pc = 0x1D93E8u;
    SET_GPR_U32(ctx, 31, 0x1D93F0u);
    ctx->pc = 0x1D93ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93E8u;
    // 0x1d93ec: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1D93E8u, 0x1D93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93F0u;
label_1d93f0:
    // 0x1d93f0: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x1d93f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x1d93f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d93f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d93f8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1D93F8u;
    {
        const bool branch_taken_0x1d93f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D93FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93F8u;
        // 0x1d93fc: 0xa6230046  sh          $v1, 0x46($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93f8) {
            ctx->pc = 0x1D93C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d93c8;
        }
    }
    ctx->pc = 0x1D9400u;
label_1d9400:
    // 0x1d9400: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d9400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d9404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d9408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d940c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D940Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D940Cu;
        // 0x1d9410: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D940Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9414u;
    // 0x1d9414: 0x0  nop
    ctx->pc = 0x1d9414u;
    // NOP
    // 0x1d9418: 0x0  nop
    ctx->pc = 0x1d9418u;
    // NOP
    // 0x1d941c: 0x0  nop
    ctx->pc = 0x1d941cu;
    // NOP
    ctx->pc = 0x1d9420u;
}
