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

// Function: sub_0023F830
// Address: 0x23f830 - 0x23fa20
void sub_0023F830_0x23f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F830_0x23f830");
#endif

    switch (ctx->pc) {
        case 0x23f86cu: goto label_23f86c;
        case 0x23f88cu: goto label_23f88c;
        case 0x23f890u: goto label_23f890;
        case 0x23f8c8u: goto label_23f8c8;
        case 0x23f8d8u: goto label_23f8d8;
        case 0x23f8dcu: goto label_23f8dc;
        case 0x23f8e8u: goto label_23f8e8;
        case 0x23f8f0u: goto label_23f8f0;
        case 0x23f904u: goto label_23f904;
        case 0x23f90cu: goto label_23f90c;
        case 0x23f918u: goto label_23f918;
        case 0x23f920u: goto label_23f920;
        case 0x23f928u: goto label_23f928;
        case 0x23f934u: goto label_23f934;
        case 0x23f940u: goto label_23f940;
        case 0x23f960u: goto label_23f960;
        case 0x23f974u: goto label_23f974;
        case 0x23f97cu: goto label_23f97c;
        case 0x23f988u: goto label_23f988;
        case 0x23f990u: goto label_23f990;
        case 0x23f9a0u: goto label_23f9a0;
        case 0x23f9b4u: goto label_23f9b4;
        case 0x23f9bcu: goto label_23f9bc;
        case 0x23f9d8u: goto label_23f9d8;
        case 0x23f9e4u: goto label_23f9e4;
        case 0x23f9fcu: goto label_23f9fc;
        default: break;
    }

    ctx->pc = 0x23f830u;

    // 0x23f830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23f830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23f834: 0x8f839df8  lw          $v1, -0x6208($gp)
    ctx->pc = 0x23f834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942200)));
    // 0x23f838: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23f838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23f83c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f840: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23f840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23f844: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x23f844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x23f848: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x23F848u;
    {
        const bool branch_taken_0x23f848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F848u;
        // 0x23f84c: 0x2610bd00  addiu       $s0, $s0, -0x4300 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f848) {
            ctx->pc = 0x23F8E8u;
            goto label_23f8e8;
        }
    }
    ctx->pc = 0x23F850u;
    // 0x23f850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f854: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23F854u;
    {
        const bool branch_taken_0x23f854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f854) {
            ctx->pc = 0x23F898u;
            goto label_23f898;
        }
    }
    ctx->pc = 0x23F85Cu;
    // 0x23f85c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F85Cu;
    {
        const bool branch_taken_0x23f85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f85c) {
            ctx->pc = 0x23F86Cu;
            goto label_23f86c;
        }
    }
    ctx->pc = 0x23F864u;
    // 0x23f864: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x23F864u;
    {
        const bool branch_taken_0x23f864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F864u;
        // 0x23f868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f864) {
            ctx->pc = 0x23F938u;
            goto label_23f938;
        }
    }
    ctx->pc = 0x23F86Cu;
label_23f86c:
    // 0x23f86c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x23f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x23f870: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23f870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23f874: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x23f874u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23f878: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x23F878u;
    {
        const bool branch_taken_0x23f878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f878) {
            ctx->pc = 0x23F940u;
            goto label_23f940;
        }
    }
    ctx->pc = 0x23F880u;
    // 0x23f880: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23f884: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x23F884u;
    {
        const bool branch_taken_0x23f884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f884) {
            ctx->pc = 0x23F940u;
            goto label_23f940;
        }
    }
    ctx->pc = 0x23F88Cu;
label_23f88c:
    // 0x23f88c: 0x8f829df8  lw          $v0, -0x6208($gp)
    ctx->pc = 0x23f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942200)));
label_23f890:
    // 0x23f890: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23f890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23f894: 0xaf829df8  sw          $v0, -0x6208($gp)
    ctx->pc = 0x23f894u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942200), GPR_U32(ctx, 2));
label_23f898:
    // 0x23f898: 0x8f839e18  lw          $v1, -0x61E8($gp)
    ctx->pc = 0x23f898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942232)));
    // 0x23f89c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f8a0: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x23F8A0u;
    {
        const bool branch_taken_0x23f8a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f8a0) {
            ctx->pc = 0x23F97Cu;
            goto label_23f97c;
        }
    }
    ctx->pc = 0x23F8A8u;
    // 0x23f8a8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x23f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x23f8ac: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23f8b0: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x23f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23f8b4: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x23F8B4u;
    {
        const bool branch_taken_0x23f8b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f8b4) {
            ctx->pc = 0x23F990u;
            goto label_23f990;
        }
    }
    ctx->pc = 0x23F8BCu;
    // 0x23f8bc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23f8c0: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x23F8C0u;
    {
        const bool branch_taken_0x23f8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f8c0) {
            ctx->pc = 0x23F990u;
            goto label_23f990;
        }
    }
    ctx->pc = 0x23F8C8u;
label_23f8c8:
    // 0x23f8c8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x23f8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x23f8cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f8d0: 0xc0908d0  jal         func_242340
    ctx->pc = 0x23F8D0u;
    SET_GPR_U32(ctx, 31, 0x23F8D8u);
    ctx->pc = 0x23F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F8D0u;
    // 0x23f8d4: 0x24a5c910  addiu       $a1, $a1, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242340u, 0x23F8D0u, 0x23F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F8D8u;
label_23f8d8:
    // 0x23f8d8: 0x8f829df8  lw          $v0, -0x6208($gp)
    ctx->pc = 0x23f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942200)));
label_23f8dc:
    // 0x23f8dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23f8e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23F8E0u;
    {
        const bool branch_taken_0x23f8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8E0u;
        // 0x23f8e4: 0xaf829df8  sw          $v0, -0x6208($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8e0) {
            ctx->pc = 0x23F934u;
            goto label_23f934;
        }
    }
    ctx->pc = 0x23F8E8u;
label_23f8e8:
    // 0x23f8e8: 0xc09009c  jal         func_240270
    ctx->pc = 0x23F8E8u;
    SET_GPR_U32(ctx, 31, 0x23F8F0u);
    ctx->pc = 0x23F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F8E8u;
    // 0x23f8ec: 0x8f849e18  lw          $a0, -0x61E8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240270u, 0x23F8E8u, 0x23F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F8F0u;
label_23f8f0:
    // 0x23f8f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f8f4: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x23F8F4u;
    {
        const bool branch_taken_0x23f8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23f8f4) {
            ctx->pc = 0x23F934u;
            goto label_23f934;
        }
    }
    ctx->pc = 0x23F8FCu;
    // 0x23f8fc: 0xc090730  jal         func_241CC0
    ctx->pc = 0x23F8FCu;
    SET_GPR_U32(ctx, 31, 0x23F904u);
    ctx->pc = 0x241CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241CC0u, 0x23F8FCu, 0x23F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F904u;
label_23f904:
    // 0x23f904: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x23F904u;
    SET_GPR_U32(ctx, 31, 0x23F90Cu);
    ctx->pc = 0x23F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F904u;
    // 0x23f908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x23F904u, 0x23F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F90Cu;
label_23f90c:
    // 0x23f90c: 0x8f829e18  lw          $v0, -0x61E8($gp)
    ctx->pc = 0x23f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942232)));
    // 0x23f910: 0xc08d980  jal         func_236600
    ctx->pc = 0x23F910u;
    SET_GPR_U32(ctx, 31, 0x23F918u);
    ctx->pc = 0x23F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F910u;
    // 0x23f914: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236600u, 0x23F910u, 0x23F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F918u;
label_23f918:
    // 0x23f918: 0xc090e74  jal         func_2439D0
    ctx->pc = 0x23F918u;
    SET_GPR_U32(ctx, 31, 0x23F920u);
    ctx->pc = 0x23F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F918u;
    // 0x23f91c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2439D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439D0u, 0x23F918u, 0x23F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F920u;
label_23f920:
    // 0x23f920: 0xc090e6c  jal         func_2439B0
    ctx->pc = 0x23F920u;
    SET_GPR_U32(ctx, 31, 0x23F928u);
    ctx->pc = 0x23F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F920u;
    // 0x23f924: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2439B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439B0u, 0x23F920u, 0x23F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F928u;
label_23f928:
    // 0x23f928: 0xaf809df8  sw          $zero, -0x6208($gp)
    ctx->pc = 0x23f928u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942200), GPR_U32(ctx, 0));
    // 0x23f92c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x23F92Cu;
    {
        const bool branch_taken_0x23f92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F92Cu;
        // 0x23f930: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f92c) {
            ctx->pc = 0x23FA08u;
            goto label_23fa08;
        }
    }
    ctx->pc = 0x23F934u;
label_23f934:
    // 0x23f934: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f938:
    // 0x23f938: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x23F938u;
    {
        const bool branch_taken_0x23f938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F938u;
        // 0x23f93c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f938) {
            ctx->pc = 0x23FA0Cu;
            goto label_23fa0c;
        }
    }
    ctx->pc = 0x23F940u;
label_23f940:
    // 0x23f940: 0x8f839e18  lw          $v1, -0x61E8($gp)
    ctx->pc = 0x23f940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942232)));
    // 0x23f944: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f948: 0x1462ffd0  bne         $v1, $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x23F948u;
    {
        const bool branch_taken_0x23f948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23f948) {
            ctx->pc = 0x23F88Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f88c;
        }
    }
    ctx->pc = 0x23F950u;
    // 0x23f950: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x23f950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x23f954: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23f954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f958: 0xc0908d0  jal         func_242340
    ctx->pc = 0x23F958u;
    SET_GPR_U32(ctx, 31, 0x23F960u);
    ctx->pc = 0x23F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F958u;
    // 0x23f95c: 0x24a5c910  addiu       $a1, $a1, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242340u, 0x23F958u, 0x23F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F960u;
label_23f960:
    // 0x23f960: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f964: 0x1443ffc9  bne         $v0, $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x23F964u;
    {
        const bool branch_taken_0x23f964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23f964) {
            ctx->pc = 0x23F88Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f88c;
        }
    }
    ctx->pc = 0x23F96Cu;
    // 0x23f96c: 0xc08d05c  jal         func_234170
    ctx->pc = 0x23F96Cu;
    SET_GPR_U32(ctx, 31, 0x23F974u);
    ctx->pc = 0x23F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F96Cu;
    // 0x23f970: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x23F96Cu, 0x23F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F974u;
label_23f974:
    // 0x23f974: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x23F974u;
    {
        const bool branch_taken_0x23f974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F974u;
        // 0x23f978: 0x8f829df8  lw          $v0, -0x6208($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f974) {
            ctx->pc = 0x23F890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f890;
        }
    }
    ctx->pc = 0x23F97Cu;
label_23f97c:
    // 0x23f97c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23f97cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23f980: 0xc08f3c0  jal         func_23CF00
    ctx->pc = 0x23F980u;
    SET_GPR_U32(ctx, 31, 0x23F988u);
    ctx->pc = 0x23F984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F980u;
    // 0x23f984: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF00u, 0x23F980u, 0x23F988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F988u;
label_23f988:
    // 0x23f988: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x23F988u;
    {
        const bool branch_taken_0x23f988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F988u;
        // 0x23f98c: 0x8f829df8  lw          $v0, -0x6208($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f988) {
            ctx->pc = 0x23F8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f8dc;
        }
    }
    ctx->pc = 0x23F990u;
label_23f990:
    // 0x23f990: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x23f990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x23f994: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23f994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f998: 0xc0908d0  jal         func_242340
    ctx->pc = 0x23F998u;
    SET_GPR_U32(ctx, 31, 0x23F9A0u);
    ctx->pc = 0x23F99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F998u;
    // 0x23f99c: 0x24a5c910  addiu       $a1, $a1, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242340u, 0x23F998u, 0x23F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9A0u;
label_23f9a0:
    // 0x23f9a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f9a4: 0x1443ffc8  bne         $v0, $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x23F9A4u;
    {
        const bool branch_taken_0x23f9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23f9a4) {
            ctx->pc = 0x23F8C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f8c8;
        }
    }
    ctx->pc = 0x23F9ACu;
    // 0x23f9ac: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23F9ACu;
    SET_GPR_U32(ctx, 31, 0x23F9B4u);
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23F9ACu, 0x23F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9B4u;
label_23f9b4:
    // 0x23f9b4: 0xc08d404  jal         func_235010
    ctx->pc = 0x23F9B4u;
    SET_GPR_U32(ctx, 31, 0x23F9BCu);
    ctx->pc = 0x23F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F9B4u;
    // 0x23f9b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235010u, 0x23F9B4u, 0x23F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9BCu;
label_23f9bc:
    // 0x23f9bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f9c0: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23F9C0u;
    {
        const bool branch_taken_0x23f9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f9c0) {
            ctx->pc = 0x23F9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F9C0u;
            // 0x23f9c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F9FCu;
            goto label_23f9fc;
        }
    }
    ctx->pc = 0x23F9C8u;
    // 0x23f9c8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F9C8u;
    {
        const bool branch_taken_0x23f9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f9c8) {
            ctx->pc = 0x23F9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F9C8u;
            // 0x23f9cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F9D8u;
            goto label_23f9d8;
        }
    }
    ctx->pc = 0x23F9D0u;
    // 0x23f9d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23F9D0u;
    {
        const bool branch_taken_0x23f9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9D0u;
        // 0x23f9d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f9d0) {
            ctx->pc = 0x23FA08u;
            goto label_23fa08;
        }
    }
    ctx->pc = 0x23F9D8u;
label_23f9d8:
    // 0x23f9d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f9dc: 0xc090d88  jal         func_243620
    ctx->pc = 0x23F9DCu;
    SET_GPR_U32(ctx, 31, 0x23F9E4u);
    ctx->pc = 0x23F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F9DCu;
    // 0x23f9e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243620u, 0x23F9DCu, 0x23F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9E4u;
label_23f9e4:
    // 0x23f9e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23f9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23f9e8: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x23f9e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23f9ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23F9ECu;
    {
        const bool branch_taken_0x23f9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f9ec) {
            ctx->pc = 0x23F9D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f9d8;
        }
    }
    ctx->pc = 0x23F9F4u;
    // 0x23f9f4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x23F9F4u;
    {
        const bool branch_taken_0x23f9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f9f4) {
            ctx->pc = 0x23F8C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f8c8;
        }
    }
    ctx->pc = 0x23F9FCu;
label_23f9fc:
    // 0x23f9fc: 0xaf809df8  sw          $zero, -0x6208($gp)
    ctx->pc = 0x23f9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942200), GPR_U32(ctx, 0));
    // 0x23fa00: 0xa3829df4  sb          $v0, -0x620C($gp)
    ctx->pc = 0x23fa00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
    // 0x23fa04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23fa04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23fa08:
    // 0x23fa08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23fa08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23fa0c:
    // 0x23fa0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23fa0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fa10: 0x3e00008  jr          $ra
    ctx->pc = 0x23FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA10u;
        // 0x23fa14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FA18u;
    // 0x23fa18: 0x0  nop
    ctx->pc = 0x23fa18u;
    // NOP
    // 0x23fa1c: 0x0  nop
    ctx->pc = 0x23fa1cu;
    // NOP
    ctx->pc = 0x23fa20u;
}
