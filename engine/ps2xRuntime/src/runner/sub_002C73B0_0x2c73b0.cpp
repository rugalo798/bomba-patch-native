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

// Function: sub_002C73B0
// Address: 0x2c73b0 - 0x2c7570
void sub_002C73B0_0x2c73b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C73B0_0x2c73b0");
#endif

    switch (ctx->pc) {
        case 0x2c73f0u: goto label_2c73f0;
        case 0x2c740cu: goto label_2c740c;
        case 0x2c7428u: goto label_2c7428;
        case 0x2c7430u: goto label_2c7430;
        case 0x2c7438u: goto label_2c7438;
        case 0x2c7444u: goto label_2c7444;
        case 0x2c7474u: goto label_2c7474;
        case 0x2c74a8u: goto label_2c74a8;
        case 0x2c74dcu: goto label_2c74dc;
        case 0x2c7520u: goto label_2c7520;
        case 0x2c752cu: goto label_2c752c;
        case 0x2c7534u: goto label_2c7534;
        case 0x2c753cu: goto label_2c753c;
        case 0x2c754cu: goto label_2c754c;
        default: break;
    }

    ctx->pc = 0x2c73b0u;

    // 0x2c73b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c73b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c73b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c73b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c73b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c73b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c73bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c73bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c73c0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2c73c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2c73c4: 0x8f90a074  lw          $s0, -0x5F8C($gp)
    ctx->pc = 0x2c73c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    // 0x2c73c8: 0x12000060  beqz        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2C73C8u;
    {
        const bool branch_taken_0x2c73c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c73c8) {
            ctx->pc = 0x2C754Cu;
            goto label_2c754c;
        }
    }
    ctx->pc = 0x2C73D0u;
    // 0x2c73d0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2c73d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2c73d4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2C73D4u;
    {
        const bool branch_taken_0x2c73d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c73d4) {
            ctx->pc = 0x2C7444u;
            goto label_2c7444;
        }
    }
    ctx->pc = 0x2C73DCu;
    // 0x2c73dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c73dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c73e0: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C73E0u;
    {
        const bool branch_taken_0x2c73e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c73e0) {
            ctx->pc = 0x2C73F0u;
            goto label_2c73f0;
        }
    }
    ctx->pc = 0x2C73E8u;
    // 0x2c73e8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2C73E8u;
    {
        const bool branch_taken_0x2c73e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C73ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C73E8u;
        // 0x2c73ec: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c73e8) {
            ctx->pc = 0x2C7480u;
            goto label_2c7480;
        }
    }
    ctx->pc = 0x2C73F0u;
label_2c73f0:
    // 0x2c73f0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c73f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c73f4: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2C73F4u;
    {
        const bool branch_taken_0x2c73f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c73f4) {
            ctx->pc = 0x2C7534u;
            goto label_2c7534;
        }
    }
    ctx->pc = 0x2C73FCu;
    // 0x2c73fc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C73FCu;
    {
        const bool branch_taken_0x2c73fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c73fc) {
            ctx->pc = 0x2C7414u;
            goto label_2c7414;
        }
    }
    ctx->pc = 0x2C7404u;
    // 0x2c7404: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2C7404u;
    SET_GPR_U32(ctx, 31, 0x2C740Cu);
    ctx->pc = 0x2C7408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7404u;
    // 0x2c7408: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2C7404u, 0x2C740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C740Cu;
label_2c740c:
    // 0x2c740c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c740cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7410: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2c7410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_2c7414:
    // 0x2c7414: 0x12000047  beqz        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2C7414u;
    {
        const bool branch_taken_0x2c7414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7414) {
            ctx->pc = 0x2C7534u;
            goto label_2c7534;
        }
    }
    ctx->pc = 0x2C741Cu;
    // 0x2c741c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c741cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c7420: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x2C7420u;
    SET_GPR_U32(ctx, 31, 0x2C7428u);
    ctx->pc = 0x2C7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7420u;
    // 0x2c7424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x2C7420u, 0x2C7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7428u;
label_2c7428:
    // 0x2c7428: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2C7428u;
    {
        const bool branch_taken_0x2c7428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7428u;
        // 0x2c742c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7428) {
            ctx->pc = 0x2C7534u;
            goto label_2c7534;
        }
    }
    ctx->pc = 0x2C7430u;
label_2c7430:
    // 0x2c7430: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C7430u;
    {
        const bool branch_taken_0x2c7430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7430u;
        // 0x2c7434: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7430) {
            ctx->pc = 0x2C747Cu;
            goto label_2c747c;
        }
    }
    ctx->pc = 0x2C7438u;
label_2c7438:
    // 0x2c7438: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2c7438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2c743c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C743Cu;
    {
        const bool branch_taken_0x2c743c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C743Cu;
        // 0x2c7440: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c743c) {
            ctx->pc = 0x2C747Cu;
            goto label_2c747c;
        }
    }
    ctx->pc = 0x2C7444u;
label_2c7444:
    // 0x2c7444: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2c7444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c7448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c7448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c744c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C744Cu;
    {
        const bool branch_taken_0x2c744c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c744c) {
            ctx->pc = 0x2C7478u;
            goto label_2c7478;
        }
    }
    ctx->pc = 0x2C7454u;
    // 0x2c7454: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2c7454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c7458: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C7458u;
    {
        const bool branch_taken_0x2c7458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c7458) {
            ctx->pc = 0x2C7478u;
            goto label_2c7478;
        }
    }
    ctx->pc = 0x2C7460u;
    // 0x2c7460: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C7460u;
    {
        const bool branch_taken_0x2c7460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7460) {
            ctx->pc = 0x2C7478u;
            goto label_2c7478;
        }
    }
    ctx->pc = 0x2C7468u;
    // 0x2c7468: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c7468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c746c: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2C746Cu;
    SET_GPR_U32(ctx, 31, 0x2C7474u);
    ctx->pc = 0x2C7470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C746Cu;
    // 0x2c7470: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2C746Cu, 0x2C7474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7474u;
label_2c7474:
    // 0x2c7474: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2c7474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_2c7478:
    // 0x2c7478: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2c7478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2c747c:
    // 0x2c747c: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x2c747cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2c7480:
    // 0x2c7480: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2c7480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2c7484: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2c7484u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c7488: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C7488u;
    {
        const bool branch_taken_0x2c7488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7488) {
            ctx->pc = 0x2C74A8u;
            goto label_2c74a8;
        }
    }
    ctx->pc = 0x2C7490u;
    // 0x2c7490: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x2c7490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2c7494: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x2c7494u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2c7498: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2C7498u;
    {
        const bool branch_taken_0x2c7498 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7498) {
            ctx->pc = 0x2C74C8u;
            goto label_2c74c8;
        }
    }
    ctx->pc = 0x2C74A0u;
    // 0x2c74a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C74A0u;
    {
        const bool branch_taken_0x2c74a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C74A0u;
        // 0x2c74a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c74a0) {
            ctx->pc = 0x2C74C8u;
            goto label_2c74c8;
        }
    }
    ctx->pc = 0x2C74A8u;
label_2c74a8:
    // 0x2c74a8: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x2c74a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2c74ac: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C74ACu;
    {
        const bool branch_taken_0x2c74ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c74ac) {
            ctx->pc = 0x2C74C8u;
            goto label_2c74c8;
        }
    }
    ctx->pc = 0x2C74B4u;
    // 0x2c74b4: 0x2631fff0  addiu       $s1, $s1, -0x10
    ctx->pc = 0x2c74b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    // 0x2c74b8: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2c74b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c74bc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C74BCu;
    {
        const bool branch_taken_0x2c74bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c74bc) {
            ctx->pc = 0x2C74C8u;
            goto label_2c74c8;
        }
    }
    ctx->pc = 0x2C74C4u;
    // 0x2c74c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c74c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c74c8:
    // 0x2c74c8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C74C8u;
    {
        const bool branch_taken_0x2c74c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c74c8) {
            ctx->pc = 0x2C74E0u;
            goto label_2c74e0;
        }
    }
    ctx->pc = 0x2C74D0u;
    // 0x2c74d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c74d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c74d4: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x2C74D4u;
    SET_GPR_U32(ctx, 31, 0x2C74DCu);
    ctx->pc = 0x2C74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C74D4u;
    // 0x2c74d8: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x2C74D4u, 0x2C74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C74DCu;
label_2c74dc:
    // 0x2c74dc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2c74dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2c74e0:
    // 0x2c74e0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x2c74e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x2c74e4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x2c74e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x2c74e8: 0xc463ab4c  lwc1        $f3, -0x54B4($v1)
    ctx->pc = 0x2c74e8u;
    { uint32_t bits = FAST_READ32(0x3DAB4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c74ec: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2c74ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c74f0: 0xc442ab50  lwc1        $f2, -0x54B0($v0)
    ctx->pc = 0x2c74f0u;
    { uint32_t bits = FAST_READ32(0x3DAB50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c74f4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2c74f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2c74f8: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x2c74f8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2c74fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c74fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c7500: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2c7500u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c7504: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c7504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c7508: 0x0  nop
    ctx->pc = 0x2c7508u;
    // NOP
    // 0x2c750c: 0x46011503  div.s       $f20, $f2, $f1
    ctx->pc = 0x2c750cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2c7510: 0x0  nop
    ctx->pc = 0x2c7510u;
    // NOP
    // 0x2c7514: 0x46140300  add.s       $f12, $f0, $f20
    ctx->pc = 0x2c7514u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x2c7518: 0xc06c164  jal         func_1B0590
    ctx->pc = 0x2C7518u;
    SET_GPR_U32(ctx, 31, 0x2C7520u);
    ctx->pc = 0x2C751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7518u;
    // 0x2c751c: 0x4600a341  sub.s       $f13, $f20, $f0 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0590u, 0x2C7518u, 0x2C7520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7520u;
label_2c7520:
    // 0x2c7520: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c7520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c7524: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2C7524u;
    SET_GPR_U32(ctx, 31, 0x2C752Cu);
    ctx->pc = 0x2C7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7524u;
    // 0x2c7528: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2C7524u, 0x2C752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C752Cu;
label_2c752c:
    // 0x2c752c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C752Cu;
    {
        const bool branch_taken_0x2c752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C752Cu;
        // 0x2c7530: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c752c) {
            ctx->pc = 0x2C7550u;
            goto label_2c7550;
        }
    }
    ctx->pc = 0x2C7534u;
label_2c7534:
    // 0x2c7534: 0xc06e7cc  jal         func_1B9F30
    ctx->pc = 0x2C7534u;
    SET_GPR_U32(ctx, 31, 0x2C753Cu);
    ctx->pc = 0x1B9F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F30u, 0x2C7534u, 0x2C753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C753Cu;
label_2c753c:
    // 0x2c753c: 0x1040ffbe  beqz        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x2C753Cu;
    {
        const bool branch_taken_0x2c753c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c753c) {
            ctx->pc = 0x2C7438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7438;
        }
    }
    ctx->pc = 0x2C7544u;
    // 0x2c7544: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2C7544u;
    {
        const bool branch_taken_0x2c7544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7544) {
            ctx->pc = 0x2C7430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7430;
        }
    }
    ctx->pc = 0x2C754Cu;
label_2c754c:
    // 0x2c754c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c754cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2c7550:
    // 0x2c7550: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2c7550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c7554: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c7554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7558: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c755c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C755Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C755Cu;
        // 0x2c7560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C755Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7564u;
    // 0x2c7564: 0x0  nop
    ctx->pc = 0x2c7564u;
    // NOP
    // 0x2c7568: 0x0  nop
    ctx->pc = 0x2c7568u;
    // NOP
    // 0x2c756c: 0x0  nop
    ctx->pc = 0x2c756cu;
    // NOP
    ctx->pc = 0x2c7570u;
}
