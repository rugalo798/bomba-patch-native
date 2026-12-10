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

// Function: sub_002A44F0
// Address: 0x2a44f0 - 0x2a45f0
void sub_002A44F0_0x2a44f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A44F0_0x2a44f0");
#endif

    switch (ctx->pc) {
        case 0x2a4500u: goto label_2a4500;
        case 0x2a452cu: goto label_2a452c;
        case 0x2a45c0u: goto label_2a45c0;
        case 0x2a45c8u: goto label_2a45c8;
        case 0x2a45d8u: goto label_2a45d8;
        default: break;
    }

    ctx->pc = 0x2a44f0u;

    // 0x2a44f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a44f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a44f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a44f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a44f8: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A44F8u;
    SET_GPR_U32(ctx, 31, 0x2A4500u);
    ctx->pc = 0x2A44FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A44F8u;
    // 0x2a44fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A44F8u, 0x2A4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4500u;
label_2a4500:
    // 0x2a4500: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a4500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4504: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a4504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a4508: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a4508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a450c: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a450cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a4510: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a4510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a4514: 0x84420348  lh          $v0, 0x348($v0)
    ctx->pc = 0x2a4514u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 840)));
    // 0x2a4518: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A4518u;
    {
        const bool branch_taken_0x2a4518 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a4518) {
            ctx->pc = 0x2A451Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4518u;
            // 0x2a451c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4524u;
            goto label_2a4524;
        }
    }
    ctx->pc = 0x2A4520u;
    // 0x2a4520: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2a4520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a4524:
    // 0x2a4524: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A4524u;
    SET_GPR_U32(ctx, 31, 0x2A452Cu);
    ctx->pc = 0x2A4528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4524u;
    // 0x2a4528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A4524u, 0x2A452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A452Cu;
label_2a452c:
    // 0x2a452c: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x2a452cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x2a4530: 0x8448000c  lh          $t0, 0xC($v0)
    ctx->pc = 0x2a4530u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2a4534: 0x84490008  lh          $t1, 0x8($v0)
    ctx->pc = 0x2a4534u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a4538: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a4538u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a453c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a453cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4540: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2a4540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2a4544: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2a4544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2a4548: 0x24c6af24  addiu       $a2, $a2, -0x50DC
    ctx->pc = 0x2a4548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946596));
    // 0x2a454c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a454cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a4550: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2a4550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2a4554: 0x24a5af28  addiu       $a1, $a1, -0x50D8
    ctx->pc = 0x2a4554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946600));
    // 0x2a4558: 0x2463af2c  addiu       $v1, $v1, -0x50D4
    ctx->pc = 0x2a4558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946604));
    // 0x2a455c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2a455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a4560: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a4560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a4564: 0x90472142  lbu         $a3, 0x2142($v0)
    ctx->pc = 0x2a4564u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a4568: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x2a4568u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a456c: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x2a456cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4570: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a4570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a4574: 0x3c02c3b4  lui         $v0, 0xC3B4
    ctx->pc = 0x2a4574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50100 << 16));
    // 0x2a4578: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2a4578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2a457c: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x2a457cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2a4580: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2a4580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2a4584: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2a4584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a4588: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2a4588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2a458c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2a458cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2a4590: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x2a4590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2a4594: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a4594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a4598: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2a4598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a459c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2a459cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a45a0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2a45a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2a45a4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x2a45a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2a45a8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2a45a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a45ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2a45acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a45b0: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x2a45b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2a45b4: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x2a45b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x2a45b8: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A45B8u;
    SET_GPR_U32(ctx, 31, 0x2A45C0u);
    ctx->pc = 0x2A45BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A45B8u;
    // 0x2a45bc: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A45B8u, 0x2A45C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A45C0u;
label_2a45c0:
    // 0x2a45c0: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A45C0u;
    SET_GPR_U32(ctx, 31, 0x2A45C8u);
    ctx->pc = 0x2A45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A45C0u;
    // 0x2a45c4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A45C0u, 0x2A45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A45C8u;
label_2a45c8:
    // 0x2a45c8: 0x3c0244e1  lui         $v0, 0x44E1
    ctx->pc = 0x2a45c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17633 << 16));
    // 0x2a45cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a45ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a45d0: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A45D0u;
    SET_GPR_U32(ctx, 31, 0x2A45D8u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A45D0u, 0x2A45D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A45D8u;
label_2a45d8:
    // 0x2a45d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a45d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a45dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a45dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a45e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A45E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A45E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A45E0u;
        // 0x2a45e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A45E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A45E8u;
    // 0x2a45e8: 0x0  nop
    ctx->pc = 0x2a45e8u;
    // NOP
    // 0x2a45ec: 0x0  nop
    ctx->pc = 0x2a45ecu;
    // NOP
    ctx->pc = 0x2a45f0u;
}
