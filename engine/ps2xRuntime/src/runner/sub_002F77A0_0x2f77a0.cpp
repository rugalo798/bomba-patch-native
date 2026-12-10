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

// Function: sub_002F77A0
// Address: 0x2f77a0 - 0x2f7900
void sub_002F77A0_0x2f77a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F77A0_0x2f77a0");
#endif

    switch (ctx->pc) {
        case 0x2f77e4u: goto label_2f77e4;
        case 0x2f7818u: goto label_2f7818;
        case 0x2f7848u: goto label_2f7848;
        case 0x2f785cu: goto label_2f785c;
        case 0x2f786cu: goto label_2f786c;
        case 0x2f78b4u: goto label_2f78b4;
        case 0x2f78c0u: goto label_2f78c0;
        case 0x2f78d4u: goto label_2f78d4;
        case 0x2f78e0u: goto label_2f78e0;
        default: break;
    }

    ctx->pc = 0x2f77a0u;

    // 0x2f77a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f77a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f77a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f77a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2f77a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f77a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2f77ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f77acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2f77b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f77b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f77b4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2f77b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2f77b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2f77b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f77bc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2f77bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2f77c0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2f77c0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2f77c4: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x2f77c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x2f77c8: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x2f77c8u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x2f77cc: 0x3c0245c0  lui         $v0, 0x45C0
    ctx->pc = 0x2f77ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17856 << 16));
    // 0x2f77d0: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x2f77d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x2f77d4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2f77d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2f77d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2f77d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2f77dc: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x2F77DCu;
    SET_GPR_U32(ctx, 31, 0x2F77E4u);
    ctx->pc = 0x2F77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F77DCu;
    // 0x2f77e0: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x2F77DCu, 0x2F77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F77E4u;
label_2f77e4:
    // 0x2f77e4: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x2F77E4u;
    {
        const bool branch_taken_0x2f77e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f77e4) {
            ctx->pc = 0x2F77E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F77E4u;
            // 0x2f77e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F78E4u;
            goto label_2f78e4;
        }
    }
    ctx->pc = 0x2F77ECu;
    // 0x2f77ec: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f77ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f77f0: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x2F77F0u;
    {
        const bool branch_taken_0x2f77f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f77f0) {
            ctx->pc = 0x2F77F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F77F0u;
            // 0x2f77f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F78E4u;
            goto label_2f78e4;
        }
    }
    ctx->pc = 0x2F77F8u;
    // 0x2f77f8: 0xc621003c  lwc1        $f1, 0x3C($s1)
    ctx->pc = 0x2f77f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f77fc: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x2f77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x2f7800: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7800u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7804: 0x0  nop
    ctx->pc = 0x2f7804u;
    // NOP
    // 0x2f7808: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2f7808u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2f780c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f780cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7810: 0x45020028  bc1fl       . + 4 + (0x28 << 2)
    ctx->pc = 0x2F7810u;
    {
        const bool branch_taken_0x2f7810 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7810) {
            ctx->pc = 0x2F7814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7810u;
            // 0x2f7814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F78B4u;
            goto label_2f78b4;
        }
    }
    ctx->pc = 0x2F7818u;
label_2f7818:
    // 0x2f7818: 0xc6210044  lwc1        $f1, 0x44($s1)
    ctx->pc = 0x2f7818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f781c: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x2f781cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x2f7820: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7824: 0x0  nop
    ctx->pc = 0x2f7824u;
    // NOP
    // 0x2f7828: 0x4601a041  sub.s       $f1, $f20, $f1
    ctx->pc = 0x2f7828u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x2f782c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f782cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7830: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x2F7830u;
    {
        const bool branch_taken_0x2f7830 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7830) {
            ctx->pc = 0x2F785Cu;
            goto label_2f785c;
        }
    }
    ctx->pc = 0x2F7838u;
    // 0x2f7838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f7838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f783c: 0x3405a800  ori         $a1, $zero, 0xA800
    ctx->pc = 0x2f783cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
    // 0x2f7840: 0xc0c9560  jal         func_325580
    ctx->pc = 0x2F7840u;
    SET_GPR_U32(ctx, 31, 0x2F7848u);
    ctx->pc = 0x2F7844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7840u;
    // 0x2f7844: 0x3406d800  ori         $a2, $zero, 0xD800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)55296);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325580u, 0x2F7840u, 0x2F7848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7848u;
label_2f7848:
    // 0x2f7848: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F7848u;
    {
        const bool branch_taken_0x2f7848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7848) {
            ctx->pc = 0x2F785Cu;
            goto label_2f785c;
        }
    }
    ctx->pc = 0x2F7850u;
    // 0x2f7850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f7850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f7854: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2F7854u;
    {
        const bool branch_taken_0x2f7854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7854u;
        // 0x2f7858: 0xa2220007  sb          $v0, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7854) {
            ctx->pc = 0x2F78E4u;
            goto label_2f78e4;
        }
    }
    ctx->pc = 0x2F785Cu;
label_2f785c:
    // 0x2f785c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f785cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7860: 0x24051800  addiu       $a1, $zero, 0x1800
    ctx->pc = 0x2f7860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x2f7864: 0xc0c9550  jal         func_325540
    ctx->pc = 0x2F7864u;
    SET_GPR_U32(ctx, 31, 0x2F786Cu);
    ctx->pc = 0x2F7868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7864u;
    // 0x2f7868: 0x3406e800  ori         $a2, $zero, 0xE800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59392);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x2F7864u, 0x2F786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F786Cu;
label_2f786c:
    // 0x2f786c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F786Cu;
    {
        const bool branch_taken_0x2f786c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f786c) {
            ctx->pc = 0x2F78E0u;
            goto label_2f78e0;
        }
    }
    ctx->pc = 0x2F7874u;
    // 0x2f7874: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x2f7874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7878: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x2f7878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x2f787c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f787cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f7880: 0x0  nop
    ctx->pc = 0x2f7880u;
    // NOP
    // 0x2f7884: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x2f7884u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x2f7888: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2f7888u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f788c: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x2F788Cu;
    {
        const bool branch_taken_0x2f788c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f788c) {
            ctx->pc = 0x2F7890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F788Cu;
            // 0x2f7890: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F78D4u;
            goto label_2f78d4;
        }
    }
    ctx->pc = 0x2F7894u;
    // 0x2f7894: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x2f7894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f7898: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x2f7898u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x2f789c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2f789cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f78a0: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x2F78A0u;
    {
        const bool branch_taken_0x2f78a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f78a0) {
            ctx->pc = 0x2F78E0u;
            goto label_2f78e0;
        }
    }
    ctx->pc = 0x2F78A8u;
    // 0x2f78a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f78a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f78ac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2F78ACu;
    {
        const bool branch_taken_0x2f78ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F78ACu;
        // 0x2f78b0: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f78ac) {
            ctx->pc = 0x2F78E4u;
            goto label_2f78e4;
        }
    }
    ctx->pc = 0x2F78B4u;
label_2f78b4:
    // 0x2f78b4: 0x24052800  addiu       $a1, $zero, 0x2800
    ctx->pc = 0x2f78b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x2f78b8: 0xc0c9560  jal         func_325580
    ctx->pc = 0x2F78B8u;
    SET_GPR_U32(ctx, 31, 0x2F78C0u);
    ctx->pc = 0x2F78BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F78B8u;
    // 0x2f78bc: 0x24065800  addiu       $a2, $zero, 0x5800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325580u, 0x2F78B8u, 0x2F78C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F78C0u;
label_2f78c0:
    // 0x2f78c0: 0x1040ffd5  beqz        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2F78C0u;
    {
        const bool branch_taken_0x2f78c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f78c0) {
            ctx->pc = 0x2F7818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7818;
        }
    }
    ctx->pc = 0x2F78C8u;
    // 0x2f78c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f78c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f78cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F78CCu;
    {
        const bool branch_taken_0x2f78cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F78CCu;
        // 0x2f78d0: 0xa2220007  sb          $v0, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f78cc) {
            ctx->pc = 0x2F78E4u;
            goto label_2f78e4;
        }
    }
    ctx->pc = 0x2F78D4u;
label_2f78d4:
    // 0x2f78d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f78d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f78d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F78D8u;
    {
        const bool branch_taken_0x2f78d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F78D8u;
        // 0x2f78dc: 0xae230048  sw          $v1, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f78d8) {
            ctx->pc = 0x2F78E4u;
            goto label_2f78e4;
        }
    }
    ctx->pc = 0x2F78E0u;
label_2f78e0:
    // 0x2f78e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f78e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f78e4:
    // 0x2f78e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f78e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f78e8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2f78e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2f78ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f78ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f78f0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2f78f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2f78f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f78f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f78f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F78F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F78FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F78F8u;
        // 0x2f78fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F78F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F7900u;
}
