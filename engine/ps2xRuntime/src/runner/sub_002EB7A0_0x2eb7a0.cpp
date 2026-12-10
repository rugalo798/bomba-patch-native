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

// Function: sub_002EB7A0
// Address: 0x2eb7a0 - 0x2eb960
void sub_002EB7A0_0x2eb7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EB7A0_0x2eb7a0");
#endif

    switch (ctx->pc) {
        case 0x2eb7fcu: goto label_2eb7fc;
        case 0x2eb89cu: goto label_2eb89c;
        case 0x2eb8d8u: goto label_2eb8d8;
        case 0x2eb8f0u: goto label_2eb8f0;
        case 0x2eb900u: goto label_2eb900;
        case 0x2eb908u: goto label_2eb908;
        case 0x2eb910u: goto label_2eb910;
        case 0x2eb924u: goto label_2eb924;
        case 0x2eb92cu: goto label_2eb92c;
        case 0x2eb940u: goto label_2eb940;
        default: break;
    }

    ctx->pc = 0x2eb7a0u;

    // 0x2eb7a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eb7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2eb7a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2eb7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2eb7a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eb7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2eb7ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eb7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eb7b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eb7b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eb7b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eb7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eb7b8: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eb7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2eb7bc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2eb7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2eb7c0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB7C0u;
    {
        const bool branch_taken_0x2eb7c0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2EB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB7C0u;
        // 0x2eb7c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb7c0) {
            ctx->pc = 0x2EB7D0u;
            goto label_2eb7d0;
        }
    }
    ctx->pc = 0x2EB7C8u;
    // 0x2eb7c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2eb7cc: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2eb7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_2eb7d0:
    // 0x2eb7d0: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eb7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb7d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2eb7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2eb7d8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2EB7D8u;
    {
        const bool branch_taken_0x2eb7d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb7d8) {
            ctx->pc = 0x2EB7FCu;
            goto label_2eb7fc;
        }
    }
    ctx->pc = 0x2EB7E0u;
    // 0x2eb7e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eb7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb7e4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EB7E4u;
    {
        const bool branch_taken_0x2eb7e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb7e4) {
            ctx->pc = 0x2EB7FCu;
            goto label_2eb7fc;
        }
    }
    ctx->pc = 0x2EB7ECu;
    // 0x2eb7ec: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2EB7ECu;
    {
        const bool branch_taken_0x2eb7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb7ec) {
            ctx->pc = 0x2EB908u;
            goto label_2eb908;
        }
    }
    ctx->pc = 0x2EB7F4u;
    // 0x2eb7f4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2EB7F4u;
    {
        const bool branch_taken_0x2eb7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb7f4) {
            ctx->pc = 0x2EB908u;
            goto label_2eb908;
        }
    }
    ctx->pc = 0x2EB7FCu;
label_2eb7fc:
    // 0x2eb7fc: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb800: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2eb800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2eb804: 0x8c4288a4  lw          $v0, -0x775C($v0)
    ctx->pc = 0x2eb804u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2eb808: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EB808u;
    {
        const bool branch_taken_0x2eb808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eb808) {
            ctx->pc = 0x2EB814u;
            goto label_2eb814;
        }
    }
    ctx->pc = 0x2EB810u;
    // 0x2eb810: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2eb810u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2eb814:
    // 0x2eb814: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2eb814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2eb818: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x2eb818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2eb81c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2eb81cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2eb820: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2eb820u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2eb824: 0x0  nop
    ctx->pc = 0x2eb824u;
    // NOP
    // 0x2eb828: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EB828u;
    {
        const bool branch_taken_0x2eb828 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eb828) {
            ctx->pc = 0x2EB82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB828u;
            // 0x2eb82c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB830u;
            goto label_2eb830;
        }
    }
    ctx->pc = 0x2EB830u;
label_2eb830:
    // 0x2eb830: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb834: 0x0  nop
    ctx->pc = 0x2eb834u;
    // NOP
    // 0x2eb838: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2eb838u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2eb83c: 0x3c024653  lui         $v0, 0x4653
    ctx->pc = 0x2eb83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18003 << 16));
    // 0x2eb840: 0x34424400  ori         $v0, $v0, 0x4400
    ctx->pc = 0x2eb840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17408);
    // 0x2eb844: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb848: 0x0  nop
    ctx->pc = 0x2eb848u;
    // NOP
    // 0x2eb84c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2eb84cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eb850: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x2EB850u;
    {
        const bool branch_taken_0x2eb850 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eb850) {
            ctx->pc = 0x2EB898u;
            goto label_2eb898;
        }
    }
    ctx->pc = 0x2EB858u;
    // 0x2eb858: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x2eb858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2eb85c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2eb85cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2eb860: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2eb860u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2eb864: 0x0  nop
    ctx->pc = 0x2eb864u;
    // NOP
    // 0x2eb868: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EB868u;
    {
        const bool branch_taken_0x2eb868 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eb868) {
            ctx->pc = 0x2EB86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB868u;
            // 0x2eb86c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB870u;
            goto label_2eb870;
        }
    }
    ctx->pc = 0x2EB870u;
label_2eb870:
    // 0x2eb870: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb870u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb874: 0x0  nop
    ctx->pc = 0x2eb874u;
    // NOP
    // 0x2eb878: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2eb878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2eb87c: 0x3c024609  lui         $v0, 0x4609
    ctx->pc = 0x2eb87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17929 << 16));
    // 0x2eb880: 0x34424400  ori         $v0, $v0, 0x4400
    ctx->pc = 0x2eb880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17408);
    // 0x2eb884: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb884u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb888: 0x0  nop
    ctx->pc = 0x2eb888u;
    // NOP
    // 0x2eb88c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2eb88cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eb890: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2EB890u;
    {
        const bool branch_taken_0x2eb890 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eb890) {
            ctx->pc = 0x2EB89Cu;
            goto label_2eb89c;
        }
    }
    ctx->pc = 0x2EB898u;
label_2eb898:
    // 0x2eb898: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2eb898u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2eb89c:
    // 0x2eb89c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2eb89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2eb8a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EB8A0u;
    {
        const bool branch_taken_0x2eb8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb8a0) {
            ctx->pc = 0x2EB8ACu;
            goto label_2eb8ac;
        }
    }
    ctx->pc = 0x2EB8A8u;
    // 0x2eb8a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2eb8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eb8ac:
    // 0x2eb8ac: 0x52200024  beql        $s1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x2EB8ACu;
    {
        const bool branch_taken_0x2eb8ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb8ac) {
            ctx->pc = 0x2EB8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB8ACu;
            // 0x2eb8b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB940u;
            goto label_2eb940;
        }
    }
    ctx->pc = 0x2EB8B4u;
    // 0x2eb8b4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eb8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb8b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2eb8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2eb8bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EB8BCu;
    {
        const bool branch_taken_0x2eb8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb8bc) {
            ctx->pc = 0x2EB8D8u;
            goto label_2eb8d8;
        }
    }
    ctx->pc = 0x2EB8C4u;
    // 0x2eb8c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eb8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb8c8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB8C8u;
    {
        const bool branch_taken_0x2eb8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb8c8) {
            ctx->pc = 0x2EB8D8u;
            goto label_2eb8d8;
        }
    }
    ctx->pc = 0x2EB8D0u;
    // 0x2eb8d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2EB8D0u;
    {
        const bool branch_taken_0x2eb8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb8d0) {
            ctx->pc = 0x2EB8F0u;
            goto label_2eb8f0;
        }
    }
    ctx->pc = 0x2EB8D8u;
label_2eb8d8:
    // 0x2eb8d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2eb8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2eb8dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eb8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eb8e0: 0x24426e28  addiu       $v0, $v0, 0x6E28
    ctx->pc = 0x2eb8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28200));
    // 0x2eb8e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eb8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb8e8: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EB8E8u;
    SET_GPR_U32(ctx, 31, 0x2EB8F0u);
    ctx->pc = 0x2EB8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB8E8u;
    // 0x2eb8ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EB8E8u, 0x2EB8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB8F0u;
label_2eb8f0:
    // 0x2eb8f0: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eb8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eb8f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eb8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eb8f8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EB8F8u;
    SET_GPR_U32(ctx, 31, 0x2EB900u);
    ctx->pc = 0x2EB8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB8F8u;
    // 0x2eb8fc: 0x24a5b960  addiu       $a1, $a1, -0x46A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EB8F8u, 0x2EB900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB900u;
label_2eb900:
    // 0x2eb900: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2EB900u;
    {
        const bool branch_taken_0x2eb900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB900u;
        // 0x2eb904: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb900) {
            ctx->pc = 0x2EB940u;
            goto label_2eb940;
        }
    }
    ctx->pc = 0x2EB908u;
label_2eb908:
    // 0x2eb908: 0xc2e9328  jal         func_BA4CA0
    ctx->pc = 0x2EB908u;
    SET_GPR_U32(ctx, 31, 0x2EB910u);
    ctx->pc = 0xBA4CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4CA0u, 0x2EB908u, 0x2EB910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB910u;
label_2eb910:
    // 0x2eb910: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eb910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb914: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB914u;
    {
        const bool branch_taken_0x2eb914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eb914) {
            ctx->pc = 0x2EB924u;
            goto label_2eb924;
        }
    }
    ctx->pc = 0x2EB91Cu;
    // 0x2eb91c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2EB91Cu;
    {
        const bool branch_taken_0x2eb91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB91Cu;
        // 0x2eb920: 0x307100ff  andi        $s1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb91c) {
            ctx->pc = 0x2EB89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb89c;
        }
    }
    ctx->pc = 0x2EB924u;
label_2eb924:
    // 0x2eb924: 0xc2e9264  jal         func_BA4990
    ctx->pc = 0x2EB924u;
    SET_GPR_U32(ctx, 31, 0x2EB92Cu);
    ctx->pc = 0xBA4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4990u, 0x2EB924u, 0x2EB92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB92Cu;
label_2eb92c:
    // 0x2eb92c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eb92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb930: 0x1443ffda  bne         $v0, $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2EB930u;
    {
        const bool branch_taken_0x2eb930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eb930) {
            ctx->pc = 0x2EB89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb89c;
        }
    }
    ctx->pc = 0x2EB938u;
    // 0x2eb938: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2EB938u;
    {
        const bool branch_taken_0x2eb938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB938u;
        // 0x2eb93c: 0x307100ff  andi        $s1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb938) {
            ctx->pc = 0x2EB89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb89c;
        }
    }
    ctx->pc = 0x2EB940u;
label_2eb940:
    // 0x2eb940: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2eb940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2eb944: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eb944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eb948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eb948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eb94c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eb94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eb950: 0x3e00008  jr          $ra
    ctx->pc = 0x2EB950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB950u;
        // 0x2eb954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EB958u;
    // 0x2eb958: 0x0  nop
    ctx->pc = 0x2eb958u;
    // NOP
    // 0x2eb95c: 0x0  nop
    ctx->pc = 0x2eb95cu;
    // NOP
    ctx->pc = 0x2eb960u;
}
