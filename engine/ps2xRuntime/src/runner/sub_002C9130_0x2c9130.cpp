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

// Function: sub_002C9130
// Address: 0x2c9130 - 0x2c9260
void sub_002C9130_0x2c9130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9130_0x2c9130");
#endif

    switch (ctx->pc) {
        case 0x2c9154u: goto label_2c9154;
        case 0x2c9160u: goto label_2c9160;
        case 0x2c9170u: goto label_2c9170;
        case 0x2c9180u: goto label_2c9180;
        case 0x2c91d4u: goto label_2c91d4;
        case 0x2c91e4u: goto label_2c91e4;
        case 0x2c91ecu: goto label_2c91ec;
        case 0x2c9204u: goto label_2c9204;
        case 0x2c9210u: goto label_2c9210;
        case 0x2c9224u: goto label_2c9224;
        case 0x2c9238u: goto label_2c9238;
        default: break;
    }

    ctx->pc = 0x2c9130u;

    // 0x2c9130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c9130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c9134: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c9134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c9138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c9138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c913c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c913cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c9140: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c9140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9144: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c9144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c9148: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c9148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c914c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x2C914Cu;
    SET_GPR_U32(ctx, 31, 0x2C9154u);
    ctx->pc = 0x2C9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C914Cu;
    // 0x2c9150: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x2C914Cu, 0x2C9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9154u;
label_2c9154:
    // 0x2c9154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c9154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9158: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2C9158u;
    SET_GPR_U32(ctx, 31, 0x2C9160u);
    ctx->pc = 0x2C915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9158u;
    // 0x2c915c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2C9158u, 0x2C9160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9160u;
label_2c9160:
    // 0x2c9160: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9164: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c9164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9168: 0xc077d7c  jal         func_1DF5F0
    ctx->pc = 0x2C9168u;
    SET_GPR_U32(ctx, 31, 0x2C9170u);
    ctx->pc = 0x2C916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9168u;
    // 0x2c916c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5F0u, 0x2C9168u, 0x2C9170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9170u;
label_2c9170:
    // 0x2c9170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c9170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c9174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9178: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2C9178u;
    SET_GPR_U32(ctx, 31, 0x2C9180u);
    ctx->pc = 0x2C917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9178u;
    // 0x2c917c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2C9178u, 0x2C9180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9180u;
label_2c9180:
    // 0x2c9180: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c9180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9184: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c9184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9188: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c9188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c918c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c918cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9190: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c9190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9194: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9194u;
        // 0x2c9198: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C919Cu;
    // 0x2c919c: 0x0  nop
    ctx->pc = 0x2c919cu;
    // NOP
    // 0x2c91a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c91a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c91a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2c91a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2c91a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c91a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c91ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c91acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c91b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c91b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c91b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c91b8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c91b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c91bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91c0: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x2c91c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c91c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c91c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91c8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2c91c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c91cc: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2C91CCu;
    SET_GPR_U32(ctx, 31, 0x2C91D4u);
    ctx->pc = 0x2C91D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91CCu;
    // 0x2c91d0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2C91CCu, 0x2C91D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91D4u;
label_2c91d4:
    // 0x2c91d4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C91D4u;
    {
        const bool branch_taken_0x2c91d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c91d4) {
            ctx->pc = 0x2C91D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C91D4u;
            // 0x2c91d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C91E4u;
            goto label_2c91e4;
        }
    }
    ctx->pc = 0x2C91DCu;
    // 0x2c91dc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C91DCu;
    {
        const bool branch_taken_0x2c91dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C91DCu;
        // 0x2c91e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c91dc) {
            ctx->pc = 0x2C923Cu;
            goto label_2c923c;
        }
    }
    ctx->pc = 0x2C91E4u;
label_2c91e4:
    // 0x2c91e4: 0xc0b27e8  jal         func_2C9FA0
    ctx->pc = 0x2C91E4u;
    SET_GPR_U32(ctx, 31, 0x2C91ECu);
    ctx->pc = 0x2C9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9FA0u, 0x2C91E4u, 0x2C91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91ECu;
label_2c91ec:
    // 0x2c91ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c91ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91f0: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C91F0u;
    {
        const bool branch_taken_0x2c91f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c91f0) {
            ctx->pc = 0x2C91F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C91F0u;
            // 0x2c91f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C923Cu;
            goto label_2c923c;
        }
    }
    ctx->pc = 0x2C91F8u;
    // 0x2c91f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c91f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91fc: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2C91FCu;
    SET_GPR_U32(ctx, 31, 0x2C9204u);
    ctx->pc = 0x2C9200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91FCu;
    // 0x2c9200: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2C91FCu, 0x2C9204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9204u;
label_2c9204:
    // 0x2c9204: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x2c9204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c9208: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x2C9208u;
    SET_GPR_U32(ctx, 31, 0x2C9210u);
    ctx->pc = 0x2C920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9208u;
    // 0x2c920c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x2C9208u, 0x2C9210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9210u;
label_2c9210:
    // 0x2c9210: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C9210u;
    {
        const bool branch_taken_0x2c9210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9210u;
        // 0x2c9214: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9210) {
            ctx->pc = 0x2C9238u;
            goto label_2c9238;
        }
    }
    ctx->pc = 0x2C9218u;
    // 0x2c9218: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c921c: 0xc0b2f74  jal         func_2CBDD0
    ctx->pc = 0x2C921Cu;
    SET_GPR_U32(ctx, 31, 0x2C9224u);
    ctx->pc = 0x2C9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C921Cu;
    // 0x2c9220: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBDD0u, 0x2C921Cu, 0x2C9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9224u;
label_2c9224:
    // 0x2c9224: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2c9224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2c9228: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2c9228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2c922c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c922cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c9230: 0xc0b2f74  jal         func_2CBDD0
    ctx->pc = 0x2C9230u;
    SET_GPR_U32(ctx, 31, 0x2C9238u);
    ctx->pc = 0x2C9234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9230u;
    // 0x2c9234: 0x46140300  add.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBDD0u, 0x2C9230u, 0x2C9238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9238u;
label_2c9238:
    // 0x2c9238: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c9238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c923c:
    // 0x2c923c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2c923cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c9240: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2c9240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c9244: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c9244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9248: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c9248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c924c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c924cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9250: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9250u;
        // 0x2c9254: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9258u;
    // 0x2c9258: 0x0  nop
    ctx->pc = 0x2c9258u;
    // NOP
    // 0x2c925c: 0x0  nop
    ctx->pc = 0x2c925cu;
    // NOP
    ctx->pc = 0x2c9260u;
}
