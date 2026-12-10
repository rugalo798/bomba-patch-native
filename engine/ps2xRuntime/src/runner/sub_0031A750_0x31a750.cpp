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

// Function: sub_0031A750
// Address: 0x31a750 - 0x31a850
void sub_0031A750_0x31a750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A750_0x31a750");
#endif

    switch (ctx->pc) {
        case 0x31a778u: goto label_31a778;
        case 0x31a7d4u: goto label_31a7d4;
        case 0x31a7e0u: goto label_31a7e0;
        case 0x31a80cu: goto label_31a80c;
        case 0x31a814u: goto label_31a814;
        case 0x31a824u: goto label_31a824;
        case 0x31a82cu: goto label_31a82c;
        case 0x31a83cu: goto label_31a83c;
        default: break;
    }

    ctx->pc = 0x31a750u;

    // 0x31a750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31a750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31a754: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x31a754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x31a758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31a758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31a75c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31a760: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31a760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a764: 0x92260004  lbu         $a2, 0x4($s1)
    ctx->pc = 0x31a764u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x31a768: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31a768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a76c: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x31a76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x31a770: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x31A770u;
    SET_GPR_U32(ctx, 31, 0x31A778u);
    ctx->pc = 0x31A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A770u;
    // 0x31a774: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x31A770u, 0x31A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A778u;
label_31a778:
    // 0x31a778: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x31a778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31a77c: 0x3c02460c  lui         $v0, 0x460C
    ctx->pc = 0x31a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17932 << 16));
    // 0x31a780: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31a780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31a784: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31a784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a788: 0x0  nop
    ctx->pc = 0x31a788u;
    // NOP
    // 0x31a78c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31a78cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a790: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x31A790u;
    {
        const bool branch_taken_0x31a790 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x31A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A790u;
        // 0x31a794: 0x96240028  lhu         $a0, 0x28($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a790) {
            ctx->pc = 0x31A7E0u;
            goto label_31a7e0;
        }
    }
    ctx->pc = 0x31A798u;
    // 0x31a798: 0x3c024614  lui         $v0, 0x4614
    ctx->pc = 0x31a798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17940 << 16));
    // 0x31a79c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31a79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31a7a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31a7a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a7a4: 0x0  nop
    ctx->pc = 0x31a7a4u;
    // NOP
    // 0x31a7a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31a7a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a7ac: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x31A7ACu;
    {
        const bool branch_taken_0x31a7ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a7ac) {
            ctx->pc = 0x31A7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A7ACu;
            // 0x31a7b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A7D4u;
            goto label_31a7d4;
        }
    }
    ctx->pc = 0x31A7B4u;
    // 0x31a7b4: 0x3c0245d8  lui         $v0, 0x45D8
    ctx->pc = 0x31a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17880 << 16));
    // 0x31a7b8: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x31a7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x31a7bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31a7bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a7c0: 0x0  nop
    ctx->pc = 0x31a7c0u;
    // NOP
    // 0x31a7c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31a7c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a7c8: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x31A7C8u;
    {
        const bool branch_taken_0x31a7c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a7c8) {
            ctx->pc = 0x31A7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A7C8u;
            // 0x31a7cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A824u;
            goto label_31a824;
        }
    }
    ctx->pc = 0x31A7D0u;
    // 0x31a7d0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x31a7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_31a7d4:
    // 0x31a7d4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31a7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x31a7d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x31A7D8u;
    {
        const bool branch_taken_0x31a7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7D8u;
        // 0x31a7dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a7d8) {
            ctx->pc = 0x31A83Cu;
            goto label_31a83c;
        }
    }
    ctx->pc = 0x31A7E0u;
label_31a7e0:
    // 0x31a7e0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x31a7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31a7e4: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x31a7e4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x31a7e8: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x31a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x31a7ec: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x31a7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x31a7f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31a7f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a7f4: 0x0  nop
    ctx->pc = 0x31a7f4u;
    // NOP
    // 0x31a7f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31a7f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a7fc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x31A7FCu;
    {
        const bool branch_taken_0x31a7fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a7fc) {
            ctx->pc = 0x31A800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A7FCu;
            // 0x31a800: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A80Cu;
            goto label_31a80c;
        }
    }
    ctx->pc = 0x31A804u;
    // 0x31a804: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x31A804u;
    {
        const bool branch_taken_0x31a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A804u;
        // 0x31a808: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a804) {
            ctx->pc = 0x31A7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a7d4;
        }
    }
    ctx->pc = 0x31A80Cu;
label_31a80c:
    // 0x31a80c: 0xc0c9560  jal         func_325580
    ctx->pc = 0x31A80Cu;
    SET_GPR_U32(ctx, 31, 0x31A814u);
    ctx->pc = 0x31A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A80Cu;
    // 0x31a810: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325580u, 0x31A80Cu, 0x31A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A814u;
label_31a814:
    // 0x31a814: 0x5040ffef  beql        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x31A814u;
    {
        const bool branch_taken_0x31a814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a814) {
            ctx->pc = 0x31A818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A814u;
            // 0x31a818: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a7d4;
        }
    }
    ctx->pc = 0x31A81Cu;
    // 0x31a81c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x31A81Cu;
    {
        const bool branch_taken_0x31a81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A81Cu;
        // 0x31a820: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a81c) {
            ctx->pc = 0x31A7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a7d4;
        }
    }
    ctx->pc = 0x31A824u;
label_31a824:
    // 0x31a824: 0xc0c4994  jal         func_312650
    ctx->pc = 0x31A824u;
    SET_GPR_U32(ctx, 31, 0x31A82Cu);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x31A824u, 0x31A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A82Cu;
label_31a82c:
    // 0x31a82c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x31a82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31a830: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x31a830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31a834: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x31A834u;
    {
        const bool branch_taken_0x31a834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A834u;
        // 0x31a838: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a834) {
            ctx->pc = 0x31A7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a7d4;
        }
    }
    ctx->pc = 0x31A83Cu;
label_31a83c:
    // 0x31a83c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31a83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31a840: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31a840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31a844: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31a844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a848: 0x3e00008  jr          $ra
    ctx->pc = 0x31A848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A848u;
        // 0x31a84c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A850u;
}
