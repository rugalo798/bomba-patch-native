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

// Function: sub_001BB1B0
// Address: 0x1bb1b0 - 0x1bb350
void sub_001BB1B0_0x1bb1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB1B0_0x1bb1b0");
#endif

    switch (ctx->pc) {
        case 0x1bb1ccu: goto label_1bb1cc;
        case 0x1bb1e0u: goto label_1bb1e0;
        case 0x1bb238u: goto label_1bb238;
        case 0x1bb288u: goto label_1bb288;
        case 0x1bb2bcu: goto label_1bb2bc;
        case 0x1bb2d0u: goto label_1bb2d0;
        case 0x1bb2dcu: goto label_1bb2dc;
        case 0x1bb2ecu: goto label_1bb2ec;
        case 0x1bb2f8u: goto label_1bb2f8;
        case 0x1bb314u: goto label_1bb314;
        case 0x1bb328u: goto label_1bb328;
        default: break;
    }

    ctx->pc = 0x1bb1b0u;

    // 0x1bb1b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1bb1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1bb1b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bb1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bb1b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb1bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb1c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bb1c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1c4: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x1BB1C4u;
    SET_GPR_U32(ctx, 31, 0x1BB1CCu);
    ctx->pc = 0x1BB1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB1C4u;
    // 0x1bb1c8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x1BB1C4u, 0x1BB1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB1CCu;
label_1bb1cc:
    // 0x1bb1cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bb1ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1d0: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1bb1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bb1d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bb1d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1d8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BB1D8u;
    {
        const bool branch_taken_0x1bb1d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1D8u;
        // 0x1bb1dc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb1d8) {
            ctx->pc = 0x1BB1FCu;
            goto label_1bb1fc;
        }
    }
    ctx->pc = 0x1BB1E0u;
label_1bb1e0:
    // 0x1bb1e0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bb1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb1e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bb1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bb1e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bb1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bb1ec: 0x0  nop
    ctx->pc = 0x1bb1ecu;
    // NOP
    // 0x1bb1f0: 0x0  nop
    ctx->pc = 0x1bb1f0u;
    // NOP
    // 0x1bb1f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BB1F4u;
    {
        const bool branch_taken_0x1bb1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb1f4) {
            ctx->pc = 0x1BB1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb1e0;
        }
    }
    ctx->pc = 0x1BB1FCu;
label_1bb1fc:
    // 0x1bb1fc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bb1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1bb200: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb204: 0x8467ae90  lh          $a3, -0x5170($v1)
    ctx->pc = 0x1bb204u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x37AE90u));
    // 0x1bb208: 0x8446ae92  lh          $a2, -0x516E($v0)
    ctx->pc = 0x1bb208u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x37AE92u));
    // 0x1bb20c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bb20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1bb210: 0xa7a70068  sh          $a3, 0x68($sp)
    ctx->pc = 0x1bb210u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 7));
    // 0x1bb214: 0x8465ae94  lh          $a1, -0x516C($v1)
    ctx->pc = 0x1bb214u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x37AE94u));
    // 0x1bb218: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb21c: 0x8444ae96  lh          $a0, -0x516A($v0)
    ctx->pc = 0x1bb21cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x37AE96u));
    // 0x1bb220: 0xa7a6006a  sh          $a2, 0x6A($sp)
    ctx->pc = 0x1bb220u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 106), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bb224: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1bb224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bb228: 0xa7a5006c  sh          $a1, 0x6C($sp)
    ctx->pc = 0x1bb228u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bb22c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bb22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bb230: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BB230u;
    {
        const bool branch_taken_0x1bb230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB230u;
        // 0x1bb234: 0xa7a4006e  sh          $a0, 0x6E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb230) {
            ctx->pc = 0x1BB254u;
            goto label_1bb254;
        }
    }
    ctx->pc = 0x1BB238u;
label_1bb238:
    // 0x1bb238: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bb238u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb23c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bb23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bb240: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bb240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bb244: 0x0  nop
    ctx->pc = 0x1bb244u;
    // NOP
    // 0x1bb248: 0x0  nop
    ctx->pc = 0x1bb248u;
    // NOP
    // 0x1bb24c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BB24Cu;
    {
        const bool branch_taken_0x1bb24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb24c) {
            ctx->pc = 0x1BB238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb238;
        }
    }
    ctx->pc = 0x1BB254u;
label_1bb254:
    // 0x1bb254: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1bb254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1bb258: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1bb258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1bb25c: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x1bb25cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1bb260: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1bb260u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb264: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1bb264u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1bb268: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bb268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bb26c: 0x0  nop
    ctx->pc = 0x1bb26cu;
    // NOP
    // 0x1bb270: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1bb270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1bb274: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1bb274u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1bb278: 0x0  nop
    ctx->pc = 0x1bb278u;
    // NOP
    // 0x1bb27c: 0x0  nop
    ctx->pc = 0x1bb27cu;
    // NOP
    // 0x1bb280: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x1BB280u;
    SET_GPR_U32(ctx, 31, 0x1BB288u);
    ctx->pc = 0x1BB284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB280u;
    // 0x1bb284: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x1BB280u, 0x1BB288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB288u;
label_1bb288:
    // 0x1bb288: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x1bb288u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x1bb28c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1bb28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1bb290: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bb290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb294: 0x0  nop
    ctx->pc = 0x1bb294u;
    // NOP
    // 0x1bb298: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1bb298u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1bb29c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1bb29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1bb2a0: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x1bb2a0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1bb2a4: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1bb2a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1bb2a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bb2a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb2ac: 0x0  nop
    ctx->pc = 0x1bb2acu;
    // NOP
    // 0x1bb2b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1bb2b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1bb2b4: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x1BB2B4u;
    SET_GPR_U32(ctx, 31, 0x1BB2BCu);
    ctx->pc = 0x1BB2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2B4u;
    // 0x1bb2b8: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x1BB2B4u, 0x1BB2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2BCu;
label_1bb2bc:
    // 0x1bb2bc: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BB2BCu;
    {
        const bool branch_taken_0x1bb2bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB2BCu;
        // 0x1bb2c0: 0xe7a0004c  swc1        $f0, 0x4C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb2bc) {
            ctx->pc = 0x1BB328u;
            goto label_1bb328;
        }
    }
    ctx->pc = 0x1BB2C4u;
    // 0x1bb2c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bb2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2c8: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1BB2C8u;
    SET_GPR_U32(ctx, 31, 0x1BB2D0u);
    ctx->pc = 0x1BB2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2C8u;
    // 0x1bb2cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1BB2C8u, 0x1BB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2D0u;
label_1bb2d0:
    // 0x1bb2d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bb2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2d4: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1BB2D4u;
    SET_GPR_U32(ctx, 31, 0x1BB2DCu);
    ctx->pc = 0x1BB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2D4u;
    // 0x1bb2d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1BB2D4u, 0x1BB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2DCu;
label_1bb2dc:
    // 0x1bb2dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bb2e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bb2e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb2e4: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1BB2E4u;
    SET_GPR_U32(ctx, 31, 0x1BB2ECu);
    ctx->pc = 0x1BB2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2E4u;
    // 0x1bb2e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1BB2E4u, 0x1BB2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2ECu;
label_1bb2ec:
    // 0x1bb2ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bb2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2f0: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x1BB2F0u;
    SET_GPR_U32(ctx, 31, 0x1BB2F8u);
    ctx->pc = 0x1BB2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2F0u;
    // 0x1bb2f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x1BB2F0u, 0x1BB2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2F8u;
label_1bb2f8:
    // 0x1bb2f8: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1bb2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1bb2fc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1bb2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bb300: 0xc7ad0054  lwc1        $f13, 0x54($sp)
    ctx->pc = 0x1bb300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1bb304: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x1bb304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1bb308: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bb308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb30c: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x1BB30Cu;
    SET_GPR_U32(ctx, 31, 0x1BB314u);
    ctx->pc = 0x1BB310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB30Cu;
    // 0x1bb310: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x1BB30Cu, 0x1BB314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB314u;
label_1bb314:
    // 0x1bb314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb318: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bb318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bb31c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bb31cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb320: 0xc06c200  jal         func_1B0800
    ctx->pc = 0x1BB320u;
    SET_GPR_U32(ctx, 31, 0x1BB328u);
    ctx->pc = 0x1BB324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB320u;
    // 0x1bb324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0800u, 0x1BB320u, 0x1BB328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB328u;
label_1bb328:
    // 0x1bb328: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1bb328u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1bb32c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x1bb32cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x1bb330: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bb330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb33c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb340: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB340u;
        // 0x1bb344: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB348u;
    // 0x1bb348: 0x0  nop
    ctx->pc = 0x1bb348u;
    // NOP
    // 0x1bb34c: 0x0  nop
    ctx->pc = 0x1bb34cu;
    // NOP
    ctx->pc = 0x1bb350u;
}
