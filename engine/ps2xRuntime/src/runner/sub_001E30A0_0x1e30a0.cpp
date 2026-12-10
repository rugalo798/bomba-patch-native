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

// Function: sub_001E30A0
// Address: 0x1e30a0 - 0x1e31f0
void sub_001E30A0_0x1e30a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E30A0_0x1e30a0");
#endif

    switch (ctx->pc) {
        case 0x1e30e0u: goto label_1e30e0;
        case 0x1e3108u: goto label_1e3108;
        case 0x1e315cu: goto label_1e315c;
        case 0x1e3168u: goto label_1e3168;
        case 0x1e3180u: goto label_1e3180;
        case 0x1e318cu: goto label_1e318c;
        case 0x1e319cu: goto label_1e319c;
        case 0x1e31a8u: goto label_1e31a8;
        case 0x1e31b4u: goto label_1e31b4;
        case 0x1e31bcu: goto label_1e31bc;
        case 0x1e31d0u: goto label_1e31d0;
        default: break;
    }

    ctx->pc = 0x1e30a0u;

    // 0x1e30a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e30a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e30a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e30a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e30a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e30a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e30ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e30acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e30b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e30b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e30b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e30b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e30b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e30b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e30bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e30bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e30c0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1e30c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e30c4: 0x12800042  beqz        $s4, . + 4 + (0x42 << 2)
    ctx->pc = 0x1E30C4u;
    {
        const bool branch_taken_0x1e30c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30C4u;
        // 0x1e30c8: 0x8c73001c  lw          $s3, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30c4) {
            ctx->pc = 0x1E31D0u;
            goto label_1e31d0;
        }
    }
    ctx->pc = 0x1E30CCu;
    // 0x1e30cc: 0x96830034  lhu         $v1, 0x34($s4)
    ctx->pc = 0x1e30ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x1e30d0: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1E30D0u;
    {
        const bool branch_taken_0x1e30d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e30d0) {
            ctx->pc = 0x1E31D0u;
            goto label_1e31d0;
        }
    }
    ctx->pc = 0x1E30D8u;
    // 0x1e30d8: 0xc078c7c  jal         func_1E31F0
    ctx->pc = 0x1E30D8u;
    SET_GPR_U32(ctx, 31, 0x1E30E0u);
    ctx->pc = 0x1E31F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E31F0u, 0x1E30D8u, 0x1E30E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E30E0u;
label_1e30e0:
    // 0x1e30e0: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1E30E0u;
    {
        const bool branch_taken_0x1e30e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e30e0) {
            ctx->pc = 0x1E31D0u;
            goto label_1e31d0;
        }
    }
    ctx->pc = 0x1E30E8u;
    // 0x1e30e8: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x1e30e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1e30ec: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1e30ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e30f0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1E30F0u;
    {
        const bool branch_taken_0x1e30f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e30f0) {
            ctx->pc = 0x1E318Cu;
            goto label_1e318c;
        }
    }
    ctx->pc = 0x1E30F8u;
    // 0x1e30f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e30f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e30fc: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E30FCu;
    {
        const bool branch_taken_0x1e30fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30FCu;
        // 0x1e3100: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30fc) {
            ctx->pc = 0x1E31BCu;
            goto label_1e31bc;
        }
    }
    ctx->pc = 0x1E3104u;
    // 0x1e3104: 0x8e920000  lw          $s2, 0x0($s4)
    ctx->pc = 0x1e3104u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1e3108:
    // 0x1e3108: 0x9242011c  lbu         $v0, 0x11C($s2)
    ctx->pc = 0x1e3108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 284)));
    // 0x1e310c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E310Cu;
    {
        const bool branch_taken_0x1e310c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e310c) {
            ctx->pc = 0x1E3170u;
            goto label_1e3170;
        }
    }
    ctx->pc = 0x1E3114u;
    // 0x1e3114: 0x9242011d  lbu         $v0, 0x11D($s2)
    ctx->pc = 0x1e3114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 285)));
    // 0x1e3118: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e3118u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e311c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e311cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e3120: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E3120u;
    {
        const bool branch_taken_0x1e3120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3120) {
            ctx->pc = 0x1E3170u;
            goto label_1e3170;
        }
    }
    ctx->pc = 0x1E3128u;
    // 0x1e3128: 0x8e5000d0  lw          $s0, 0xD0($s2)
    ctx->pc = 0x1e3128u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x1e312c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e312cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3130: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x1e3130u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x1e3134: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E3134u;
    {
        const bool branch_taken_0x1e3134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e3134) {
            ctx->pc = 0x1E3170u;
            goto label_1e3170;
        }
    }
    ctx->pc = 0x1E313Cu;
    // 0x1e313c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e313cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3140: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E3140u;
    {
        const bool branch_taken_0x1e3140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e3140) {
            ctx->pc = 0x1E3170u;
            goto label_1e3170;
        }
    }
    ctx->pc = 0x1E3148u;
    // 0x1e3148: 0x12300009  beq         $s1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3148u;
    {
        const bool branch_taken_0x1e3148 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x1e3148) {
            ctx->pc = 0x1E3170u;
            goto label_1e3170;
        }
    }
    ctx->pc = 0x1E3150u;
    // 0x1e3150: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1e3150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e3154: 0xc050240  jal         func_140900
    ctx->pc = 0x1E3154u;
    SET_GPR_U32(ctx, 31, 0x1E315Cu);
    ctx->pc = 0x1E3158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3154u;
    // 0x1e3158: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1E3154u, 0x1E315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E315Cu;
label_1e315c:
    // 0x1e315c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e315cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3160: 0xc04d034  jal         func_1340D0
    ctx->pc = 0x1E3160u;
    SET_GPR_U32(ctx, 31, 0x1E3168u);
    ctx->pc = 0x1E3164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3160u;
    // 0x1e3164: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340D0u, 0x1E3160u, 0x1E3168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3168u;
label_1e3168:
    // 0x1e3168: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x1e3168u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x1e316c: 0x0  nop
    ctx->pc = 0x1e316cu;
    // NOP
label_1e3170:
    // 0x1e3170: 0x8e520008  lw          $s2, 0x8($s2)
    ctx->pc = 0x1e3170u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e3174: 0x1640ffe4  bnez        $s2, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E3174u;
    {
        const bool branch_taken_0x1e3174 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3174) {
            ctx->pc = 0x1E3108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3108;
        }
    }
    ctx->pc = 0x1E317Cu;
    // 0x1e317c: 0x0  nop
    ctx->pc = 0x1e317cu;
    // NOP
label_1e3180:
    // 0x1e3180: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e3180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3184: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1E3184u;
    SET_GPR_U32(ctx, 31, 0x1E318Cu);
    ctx->pc = 0x1E3188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3184u;
    // 0x1e3188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1E3184u, 0x1E318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E318Cu;
label_1e318c:
    // 0x1e318c: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x1e318cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1e3190: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e3190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3194: 0xc077210  jal         func_1DC840
    ctx->pc = 0x1E3194u;
    SET_GPR_U32(ctx, 31, 0x1E319Cu);
    ctx->pc = 0x1E3198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3194u;
    // 0x1e3198: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1E3194u, 0x1E319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E319Cu;
label_1e319c:
    // 0x1e319c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e319cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e31a0: 0xc078ca0  jal         func_1E3280
    ctx->pc = 0x1E31A0u;
    SET_GPR_U32(ctx, 31, 0x1E31A8u);
    ctx->pc = 0x1E31A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E31A0u;
    // 0x1e31a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3280u, 0x1E31A0u, 0x1E31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E31A8u;
label_1e31a8:
    // 0x1e31a8: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x1e31a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1e31ac: 0xc0771fc  jal         func_1DC7F0
    ctx->pc = 0x1E31ACu;
    SET_GPR_U32(ctx, 31, 0x1E31B4u);
    ctx->pc = 0x1E31B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E31ACu;
    // 0x1e31b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1E31ACu, 0x1E31B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E31B4u;
label_1e31b4:
    // 0x1e31b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E31B4u;
    {
        const bool branch_taken_0x1e31b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E31B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31B4u;
        // 0x1e31b8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31b4) {
            ctx->pc = 0x1E31D4u;
            goto label_1e31d4;
        }
    }
    ctx->pc = 0x1E31BCu;
label_1e31bc:
    // 0x1e31bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e31bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e31c0: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E31C0u;
    {
        const bool branch_taken_0x1e31c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e31c0) {
            ctx->pc = 0x1E3180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3180;
        }
    }
    ctx->pc = 0x1E31C8u;
    // 0x1e31c8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1E31C8u;
    {
        const bool branch_taken_0x1e31c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E31CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31C8u;
        // 0x1e31cc: 0x8e920000  lw          $s2, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31c8) {
            ctx->pc = 0x1E3108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3108;
        }
    }
    ctx->pc = 0x1E31D0u;
label_1e31d0:
    // 0x1e31d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e31d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e31d4:
    // 0x1e31d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e31d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e31d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e31d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e31dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e31dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e31e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e31e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e31e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e31e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e31e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E31E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E31ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31E8u;
        // 0x1e31ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E31E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E31F0u;
}
