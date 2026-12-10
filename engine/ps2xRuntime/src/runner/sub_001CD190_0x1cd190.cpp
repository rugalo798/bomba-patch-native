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

// Function: sub_001CD190
// Address: 0x1cd190 - 0x1cd2a0
void sub_001CD190_0x1cd190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD190_0x1cd190");
#endif

    switch (ctx->pc) {
        case 0x1cd1a8u: goto label_1cd1a8;
        case 0x1cd1bcu: goto label_1cd1bc;
        case 0x1cd1f4u: goto label_1cd1f4;
        case 0x1cd1fcu: goto label_1cd1fc;
        case 0x1cd20cu: goto label_1cd20c;
        default: break;
    }

    ctx->pc = 0x1cd190u;

    // 0x1cd190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cd190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cd194: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1cd194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd198: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD198u;
    {
        const bool branch_taken_0x1cd198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD198u;
        // 0x1cd19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd198) {
            ctx->pc = 0x1CD1BCu;
            goto label_1cd1bc;
        }
    }
    ctx->pc = 0x1CD1A0u;
    // 0x1cd1a0: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CD1A0u;
    SET_GPR_U32(ctx, 31, 0x1CD1A8u);
    ctx->pc = 0x1CD1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD1A0u;
    // 0x1cd1a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CD1A0u, 0x1CD1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1A8u;
label_1cd1a8:
    // 0x1cd1a8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CD1A8u;
    {
        const bool branch_taken_0x1cd1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd1a8) {
            ctx->pc = 0x1CD1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD1A8u;
            // 0x1cd1ac: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD1B4u;
            goto label_1cd1b4;
        }
    }
    ctx->pc = 0x1CD1B0u;
    // 0x1cd1b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1cd1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cd1b4:
    // 0x1cd1b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD1B4u;
    {
        const bool branch_taken_0x1cd1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1B4u;
        // 0x1cd1b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1b4) {
            ctx->pc = 0x1CD1C4u;
            goto label_1cd1c4;
        }
    }
    ctx->pc = 0x1CD1BCu;
label_1cd1bc:
    // 0x1cd1bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1cd1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cd1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cd1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cd1c4:
    // 0x1cd1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1C4u;
        // 0x1cd1c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD1CCu;
    // 0x1cd1cc: 0x0  nop
    ctx->pc = 0x1cd1ccu;
    // NOP
    // 0x1cd1d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cd1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cd1d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cd1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cd1d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd1dc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD1DCu;
    {
        const bool branch_taken_0x1cd1dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1DCu;
        // 0x1cd1e0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1dc) {
            ctx->pc = 0x1CD1ECu;
            goto label_1cd1ec;
        }
    }
    ctx->pc = 0x1CD1E4u;
    // 0x1cd1e4: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD1E4u;
    {
        const bool branch_taken_0x1cd1e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd1e4) {
            ctx->pc = 0x1CD1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD1E4u;
            // 0x1cd1e8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD1F4u;
            goto label_1cd1f4;
        }
    }
    ctx->pc = 0x1CD1ECu;
label_1cd1ec:
    // 0x1cd1ec: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1CD1ECu;
    {
        const bool branch_taken_0x1cd1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1ECu;
        // 0x1cd1f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1ec) {
            ctx->pc = 0x1CD284u;
            goto label_1cd284;
        }
    }
    ctx->pc = 0x1CD1F4u;
label_1cd1f4:
    // 0x1cd1f4: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CD1F4u;
    SET_GPR_U32(ctx, 31, 0x1CD1FCu);
    ctx->pc = 0x1CD1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD1F4u;
    // 0x1cd1f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CD1F4u, 0x1CD1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1FCu;
label_1cd1fc:
    // 0x1cd1fc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD1FCu;
    {
        const bool branch_taken_0x1cd1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd1fc) {
            ctx->pc = 0x1CD200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD1FCu;
            // 0x1cd200: 0x84460004  lh          $a2, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD20Cu;
            goto label_1cd20c;
        }
    }
    ctx->pc = 0x1CD204u;
    // 0x1cd204: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1CD204u;
    {
        const bool branch_taken_0x1cd204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD204u;
        // 0x1cd208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd204) {
            ctx->pc = 0x1CD284u;
            goto label_1cd284;
        }
    }
    ctx->pc = 0x1CD20Cu;
label_1cd20c:
    // 0x1cd20c: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1cd20cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1cd210: 0x84450006  lh          $a1, 0x6($v0)
    ctx->pc = 0x1cd210u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cd214: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1cd214u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cd218: 0x8444000a  lh          $a0, 0xA($v0)
    ctx->pc = 0x1cd218u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1cd21c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1cd21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd220: 0xa7a60048  sh          $a2, 0x48($sp)
    ctx->pc = 0x1cd220u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 6));
    // 0x1cd224: 0xa7a5004a  sh          $a1, 0x4A($sp)
    ctx->pc = 0x1cd224u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 5));
    // 0x1cd228: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x1cd228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1cd22c: 0xa7a4004c  sh          $a0, 0x4C($sp)
    ctx->pc = 0x1cd22cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cd230: 0x84e60000  lh          $a2, 0x0($a3)
    ctx->pc = 0x1cd230u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cd234: 0x84e50002  lh          $a1, 0x2($a3)
    ctx->pc = 0x1cd234u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1cd238: 0x84e40004  lh          $a0, 0x4($a3)
    ctx->pc = 0x1cd238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1cd23c: 0xa7a2004e  sh          $v0, 0x4E($sp)
    ctx->pc = 0x1cd23cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cd240: 0x84e20006  lh          $v0, 0x6($a3)
    ctx->pc = 0x1cd240u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1cd244: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1cd244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1cd248: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x1cd248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x1cd24c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1cd24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1cd250: 0xad02000c  sw          $v0, 0xC($t0)
    ctx->pc = 0x1cd250u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
    // 0x1cd254: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1cd254u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1cd258: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1cd258u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cd25c: 0xf8650000  sqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1cd25cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cd260: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cd260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd264: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x1cd264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cd268: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x1cd268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cd26c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1cd26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd270: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1cd270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd274: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x1cd274u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1cd278: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x1cd278u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1cd27c: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x1cd27cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1cd280: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1cd280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1cd284:
    // 0x1cd284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cd284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd288: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd28c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD28Cu;
        // 0x1cd290: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD294u;
    // 0x1cd294: 0x0  nop
    ctx->pc = 0x1cd294u;
    // NOP
    // 0x1cd298: 0x0  nop
    ctx->pc = 0x1cd298u;
    // NOP
    // 0x1cd29c: 0x0  nop
    ctx->pc = 0x1cd29cu;
    // NOP
    ctx->pc = 0x1cd2a0u;
}
