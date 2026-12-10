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

// Function: sub_0012A710
// Address: 0x12a710 - 0x12a9a0
void sub_0012A710_0x12a710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A710_0x12a710");
#endif

    switch (ctx->pc) {
        case 0x12a748u: goto label_12a748;
        case 0x12a760u: goto label_12a760;
        case 0x12a768u: goto label_12a768;
        case 0x12a798u: goto label_12a798;
        case 0x12a7a0u: goto label_12a7a0;
        case 0x12a7a8u: goto label_12a7a8;
        case 0x12a7ccu: goto label_12a7cc;
        case 0x12a7f0u: goto label_12a7f0;
        case 0x12a818u: goto label_12a818;
        case 0x12a824u: goto label_12a824;
        case 0x12a838u: goto label_12a838;
        case 0x12a8ccu: goto label_12a8cc;
        case 0x12a924u: goto label_12a924;
        default: break;
    }

    ctx->pc = 0x12a710u;

    // 0x12a710: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x12a710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x12a714: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12a714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12a718: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12a71c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12a71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12a720: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12a720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a724: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12a724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12a728: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12a728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a72c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12a72cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12a730: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12a730u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12a734: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x12a734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12a738: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12A738u;
    {
        const bool branch_taken_0x12a738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A738u;
        // 0x12a73c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a738) {
            ctx->pc = 0x12A748u;
            goto label_12a748;
        }
    }
    ctx->pc = 0x12A740u;
    // 0x12a740: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x12A740u;
    {
        const bool branch_taken_0x12a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A740u;
        // 0x12a744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a740) {
            ctx->pc = 0x12A978u;
            goto label_12a978;
        }
    }
    ctx->pc = 0x12A748u;
label_12a748:
    // 0x12a748: 0x8222012c  lb          $v0, 0x12C($s1)
    ctx->pc = 0x12a748u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 300)));
    // 0x12a74c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A74Cu;
    {
        const bool branch_taken_0x12a74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12a74c) {
            ctx->pc = 0x12A750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12A74Cu;
            // 0x12a750: 0xc62c0008  lwc1        $f12, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12A760u;
            goto label_12a760;
        }
    }
    ctx->pc = 0x12A754u;
    // 0x12a754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12a754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12a758: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12A758u;
    {
        const bool branch_taken_0x12a758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A758u;
        // 0x12a75c: 0xa222012c  sb          $v0, 0x12C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 300), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a758) {
            ctx->pc = 0x12A774u;
            goto label_12a774;
        }
    }
    ctx->pc = 0x12A760u;
label_12a760:
    // 0x12a760: 0xc04b408  jal         func_12D020
    ctx->pc = 0x12A760u;
    SET_GPR_U32(ctx, 31, 0x12A768u);
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x12A760u, 0x12A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A768u;
label_12a768:
    // 0x12a768: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x12a768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a76c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12a76cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12a770: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x12a770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_12a774:
    // 0x12a774: 0xc62d000c  lwc1        $f13, 0xC($s1)
    ctx->pc = 0x12a774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x12a778: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x12a778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12a77c: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x12a77cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a780: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x12A780u;
    {
        const bool branch_taken_0x12a780 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a780) {
            ctx->pc = 0x12A7A8u;
            goto label_12a7a8;
        }
    }
    ctx->pc = 0x12A788u;
    // 0x12a788: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x12A788u;
    {
        const bool branch_taken_0x12a788 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a788) {
            ctx->pc = 0x12A78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12A788u;
            // 0x12a78c: 0xe62d0004  swc1        $f13, 0x4($s1) (Delay Slot)
            { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12A7A0u;
            goto label_12a7a0;
        }
    }
    ctx->pc = 0x12A790u;
    // 0x12a790: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x12A790u;
    SET_GPR_U32(ctx, 31, 0x12A798u);
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x12A790u, 0x12A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A798u;
label_12a798:
    // 0x12a798: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12A798u;
    {
        const bool branch_taken_0x12a798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A798u;
        // 0x12a79c: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a798) {
            ctx->pc = 0x12A7E0u;
            goto label_12a7e0;
        }
    }
    ctx->pc = 0x12A7A0u;
label_12a7a0:
    // 0x12a7a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12A7A0u;
    {
        const bool branch_taken_0x12a7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A7A0u;
        // 0x12a7a4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a7a0) {
            ctx->pc = 0x12A7E0u;
            goto label_12a7e0;
        }
    }
    ctx->pc = 0x12A7A8u;
label_12a7a8:
    // 0x12a7a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12a7a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a7ac: 0x0  nop
    ctx->pc = 0x12a7acu;
    // NOP
    // 0x12a7b0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x12a7b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a7b4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x12A7B4u;
    {
        const bool branch_taken_0x12a7b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a7b4) {
            ctx->pc = 0x12A7E0u;
            goto label_12a7e0;
        }
    }
    ctx->pc = 0x12A7BCu;
    // 0x12a7bc: 0x52400008  beql        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12A7BCu;
    {
        const bool branch_taken_0x12a7bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a7bc) {
            ctx->pc = 0x12A7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12A7BCu;
            // 0x12a7c0: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12A7E0u;
            goto label_12a7e0;
        }
    }
    ctx->pc = 0x12A7C4u;
    // 0x12a7c4: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x12A7C4u;
    SET_GPR_U32(ctx, 31, 0x12A7CCu);
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x12A7C4u, 0x12A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A7CCu;
label_12a7cc:
    // 0x12a7cc: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x12a7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x12a7d0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x12a7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a7d4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x12a7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a7d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a7dc: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x12a7dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_12a7e0:
    // 0x12a7e0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x12a7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12a7e4: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x12a7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12a7e8: 0xc04aa68  jal         func_12A9A0
    ctx->pc = 0x12A7E8u;
    SET_GPR_U32(ctx, 31, 0x12A7F0u);
    ctx->pc = 0x12A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A7E8u;
    // 0x12a7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A9A0u, 0x12A7E8u, 0x12A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A7F0u;
label_12a7f0:
    // 0x12a7f0: 0xc6210120  lwc1        $f1, 0x120($s1)
    ctx->pc = 0x12a7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a7f4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x12a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12a7f8: 0xc6200124  lwc1        $f0, 0x124($s1)
    ctx->pc = 0x12a7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7fc: 0x26250080  addiu       $a1, $s1, 0x80
    ctx->pc = 0x12a7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x12a800: 0x262600d0  addiu       $a2, $s1, 0xD0
    ctx->pc = 0x12a800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x12a804: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x12a804u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x12a808: 0x0  nop
    ctx->pc = 0x12a808u;
    // NOP
    // 0x12a80c: 0x0  nop
    ctx->pc = 0x12a80cu;
    // NOP
    // 0x12a810: 0xc049ab4  jal         func_126AD0
    ctx->pc = 0x12A810u;
    SET_GPR_U32(ctx, 31, 0x12A818u);
    ctx->pc = 0x12A814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A810u;
    // 0x12a814: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126AD0u, 0x12A810u, 0x12A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A818u;
label_12a818:
    // 0x12a818: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x12a818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x12a81c: 0xc049cd0  jal         func_127340
    ctx->pc = 0x12A81Cu;
    SET_GPR_U32(ctx, 31, 0x12A824u);
    ctx->pc = 0x12A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A81Cu;
    // 0x12a820: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x12A81Cu, 0x12A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A824u;
label_12a824:
    // 0x12a824: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x12a824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12a828: 0x262500e0  addiu       $a1, $s1, 0xE0
    ctx->pc = 0x12a828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
    // 0x12a82c: 0x26260090  addiu       $a2, $s1, 0x90
    ctx->pc = 0x12a82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x12a830: 0xc040f60  jal         func_103D80
    ctx->pc = 0x12A830u;
    SET_GPR_U32(ctx, 31, 0x12A838u);
    ctx->pc = 0x12A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A830u;
    // 0x12a834: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x12A830u, 0x12A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A838u;
label_12a838:
    // 0x12a838: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x12a838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12a83c: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x12a83cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12a840: 0xda240010  lqc2        $vf4, 0x10($s1)
    ctx->pc = 0x12a840u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12a844: 0xda250020  lqc2        $vf5, 0x20($s1)
    ctx->pc = 0x12a844u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x12a848: 0xda260030  lqc2        $vf6, 0x30($s1)
    ctx->pc = 0x12a848u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x12a84c: 0xda270040  lqc2        $vf7, 0x40($s1)
    ctx->pc = 0x12a84cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x12a850: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x12a850u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12a854: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x12a854u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12a858: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x12a858u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x12a85c: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x12a85cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x12a860: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x12a860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x12a864: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x12a864u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12a868: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x12a868u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x12a86c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x12a86cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12a870: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x12a870u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12a874: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12a874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12a878: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12a878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12a87c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x12a87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12a880: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x12a880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12a884: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x12a884u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x12a888: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x12a888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a88c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x12a88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x12a890: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x12a890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x12a894: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x12a894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a898: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x12a898u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x12a89c: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x12a89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8a0: 0xe6200048  swc1        $f0, 0x48($s1)
    ctx->pc = 0x12a8a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x12a8a4: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x12a8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x12a8a8: 0xc62000b8  lwc1        $f0, 0xB8($s1)
    ctx->pc = 0x12a8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8ac: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x12a8acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x12a8b0: 0xc62000bc  lwc1        $f0, 0xBC($s1)
    ctx->pc = 0x12a8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8b4: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x12a8b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x12a8b8: 0xc6200108  lwc1        $f0, 0x108($s1)
    ctx->pc = 0x12a8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8bc: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x12a8bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x12a8c0: 0xc620010c  lwc1        $f0, 0x10C($s1)
    ctx->pc = 0x12a8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8c4: 0xc040f60  jal         func_103D80
    ctx->pc = 0x12A8C4u;
    SET_GPR_U32(ctx, 31, 0x12A8CCu);
    ctx->pc = 0x12A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A8C4u;
    // 0x12a8c8: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x12A8C4u, 0x12A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A8CCu;
label_12a8cc:
    // 0x12a8cc: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x12a8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a8d0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12a8d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12a8d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a8d8: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x12a8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x12a8dc: 0x262500f0  addiu       $a1, $s1, 0xF0
    ctx->pc = 0x12a8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x12a8e0: 0x262600a0  addiu       $a2, $s1, 0xA0
    ctx->pc = 0x12a8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x12a8e4: 0x46150501  sub.s       $f20, $f0, $f21
    ctx->pc = 0x12a8e4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x12a8e8: 0xe6210068  swc1        $f1, 0x68($s1)
    ctx->pc = 0x12a8e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
    // 0x12a8ec: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x12a8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8f0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x12a8f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x12a8f4: 0xe620006c  swc1        $f0, 0x6C($s1)
    ctx->pc = 0x12a8f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 108), bits); }
    // 0x12a8f8: 0xc62000b0  lwc1        $f0, 0xB0($s1)
    ctx->pc = 0x12a8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8fc: 0xc6210100  lwc1        $f1, 0x100($s1)
    ctx->pc = 0x12a8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a900: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x12a900u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x12a904: 0x4615081c  madd.s      $f0, $f1, $f21
    ctx->pc = 0x12a904u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x12a908: 0xe6200060  swc1        $f0, 0x60($s1)
    ctx->pc = 0x12a908u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
    // 0x12a90c: 0xc62000b4  lwc1        $f0, 0xB4($s1)
    ctx->pc = 0x12a90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a910: 0xc6210104  lwc1        $f1, 0x104($s1)
    ctx->pc = 0x12a910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a914: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x12a914u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x12a918: 0x4615081c  madd.s      $f0, $f1, $f21
    ctx->pc = 0x12a918u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x12a91c: 0xc040f60  jal         func_103D80
    ctx->pc = 0x12A91Cu;
    SET_GPR_U32(ctx, 31, 0x12A924u);
    ctx->pc = 0x12A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A91Cu;
    // 0x12a920: 0xe6200064  swc1        $f0, 0x64($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x12A91Cu, 0x12A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A924u;
label_12a924:
    // 0x12a924: 0xc62000c0  lwc1        $f0, 0xC0($s1)
    ctx->pc = 0x12a924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a928: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x12a928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a92c: 0xc6210110  lwc1        $f1, 0x110($s1)
    ctx->pc = 0x12a92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a930: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x12a930u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x12a934: 0x4615081c  madd.s      $f0, $f1, $f21
    ctx->pc = 0x12a934u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x12a938: 0xe6200070  swc1        $f0, 0x70($s1)
    ctx->pc = 0x12a938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x12a93c: 0xc62000c4  lwc1        $f0, 0xC4($s1)
    ctx->pc = 0x12a93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a940: 0xc6210114  lwc1        $f1, 0x114($s1)
    ctx->pc = 0x12a940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a944: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x12a944u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x12a948: 0x4615081c  madd.s      $f0, $f1, $f21
    ctx->pc = 0x12a948u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x12a94c: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x12a94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
    // 0x12a950: 0xc62000c8  lwc1        $f0, 0xC8($s1)
    ctx->pc = 0x12a950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a954: 0xc6210118  lwc1        $f1, 0x118($s1)
    ctx->pc = 0x12a954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a958: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x12a958u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x12a95c: 0x4615081c  madd.s      $f0, $f1, $f21
    ctx->pc = 0x12a95cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x12a960: 0xe6200078  swc1        $f0, 0x78($s1)
    ctx->pc = 0x12a960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 120), bits); }
    // 0x12a964: 0xc62000cc  lwc1        $f0, 0xCC($s1)
    ctx->pc = 0x12a964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a968: 0xc621011c  lwc1        $f1, 0x11C($s1)
    ctx->pc = 0x12a968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a96c: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x12a96cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x12a970: 0x4615081c  madd.s      $f0, $f1, $f21
    ctx->pc = 0x12a970u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x12a974: 0xe620007c  swc1        $f0, 0x7C($s1)
    ctx->pc = 0x12a974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 124), bits); }
label_12a978:
    // 0x12a978: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12a978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12a97c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12a97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12a980: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12a980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12a984: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12a984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12a988: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12a988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12a98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a990: 0x3e00008  jr          $ra
    ctx->pc = 0x12A990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A990u;
        // 0x12a994: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A998u;
    // 0x12a998: 0x0  nop
    ctx->pc = 0x12a998u;
    // NOP
    // 0x12a99c: 0x0  nop
    ctx->pc = 0x12a99cu;
    // NOP
    ctx->pc = 0x12a9a0u;
}
