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

// Function: sub_0025D7E0
// Address: 0x25d7e0 - 0x25db90
void sub_0025D7E0_0x25d7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D7E0_0x25d7e0");
#endif

    switch (ctx->pc) {
        case 0x25d878u: goto label_25d878;
        case 0x25d888u: goto label_25d888;
        case 0x25d894u: goto label_25d894;
        case 0x25d8acu: goto label_25d8ac;
        case 0x25d8b8u: goto label_25d8b8;
        case 0x25d8e0u: goto label_25d8e0;
        case 0x25d918u: goto label_25d918;
        case 0x25d928u: goto label_25d928;
        case 0x25d938u: goto label_25d938;
        case 0x25d948u: goto label_25d948;
        case 0x25d974u: goto label_25d974;
        case 0x25d9a4u: goto label_25d9a4;
        case 0x25d9b4u: goto label_25d9b4;
        case 0x25da88u: goto label_25da88;
        case 0x25db50u: goto label_25db50;
        case 0x25db58u: goto label_25db58;
        case 0x25db60u: goto label_25db60;
        default: break;
    }

    ctx->pc = 0x25d7e0u;

    // 0x25d7e0: 0x27bdeb70  addiu       $sp, $sp, -0x1490
    ctx->pc = 0x25d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962032));
    // 0x25d7e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25d7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25d7e8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x25d7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x25d7ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25d7f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25d7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25d7f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25d7f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25d7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25d7fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25d800: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x25d800u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d804: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25d804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25d808: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25d808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d80c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d810: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25d810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d814: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25d814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25d818: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x25d818u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x25d81c: 0xc461da00  lwc1        $f1, -0x2600($v1)
    ctx->pc = 0x25d81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294957568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25d820: 0xc440da04  lwc1        $f0, -0x25FC($v0)
    ctx->pc = 0x25d820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294957572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25d824: 0xe7a11488  swc1        $f1, 0x1488($sp)
    ctx->pc = 0x25d824u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 5256), bits); }
    // 0x25d828: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x25d828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x25d82c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x25d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x25d830: 0xe7a0148c  swc1        $f0, 0x148C($sp)
    ctx->pc = 0x25d830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 5260), bits); }
    // 0x25d834: 0x24550038  addiu       $s5, $v0, 0x38
    ctx->pc = 0x25d834u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x25d838: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d838u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d83c: 0x8c450038  lw          $a1, 0x38($v0)
    ctx->pc = 0x25d83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x25d840: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x25d840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x25d844: 0x28a20124  slti        $v0, $a1, 0x124
    ctx->pc = 0x25d844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x25d848: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D848u;
    {
        const bool branch_taken_0x25d848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D848u;
        // 0x25d84c: 0xa06400c8  sb          $a0, 0xC8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 200), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d848) {
            ctx->pc = 0x25D85Cu;
            goto label_25d85c;
        }
    }
    ctx->pc = 0x25D850u;
    // 0x25d850: 0x28a101ba  slti        $at, $a1, 0x1BA
    ctx->pc = 0x25d850u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x25d854: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x25D854u;
    {
        const bool branch_taken_0x25d854 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d854) {
            ctx->pc = 0x25D8ACu;
            goto label_25d8ac;
        }
    }
    ctx->pc = 0x25D85Cu;
label_25d85c:
    // 0x25d85c: 0x24a2fe46  addiu       $v0, $a1, -0x1BA
    ctx->pc = 0x25d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966854));
    // 0x25d860: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x25d860u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x25d864: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x25D864u;
    {
        const bool branch_taken_0x25d864 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d864) {
            ctx->pc = 0x25D8ACu;
            goto label_25d8ac;
        }
    }
    ctx->pc = 0x25D86Cu;
    // 0x25d86c: 0x8f829f58  lw          $v0, -0x60A8($gp)
    ctx->pc = 0x25d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942552)));
    // 0x25d870: 0x504000b7  beql        $v0, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x25D870u;
    {
        const bool branch_taken_0x25d870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d870) {
            ctx->pc = 0x25D874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D870u;
            // 0x25d874: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DB50u;
            goto label_25db50;
        }
    }
    ctx->pc = 0x25D878u;
label_25d878:
    // 0x25d878: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x25d878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x25d87c: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x25d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x25d880: 0xc0977c8  jal         func_25DF20
    ctx->pc = 0x25D880u;
    SET_GPR_U32(ctx, 31, 0x25D888u);
    ctx->pc = 0x25D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D880u;
    // 0x25d884: 0x24520030  addiu       $s2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DF20u, 0x25D880u, 0x25D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D888u;
label_25d888:
    // 0x25d888: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x25d888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x25d88c: 0xc0772c4  jal         func_1DCB10
    ctx->pc = 0x25D88Cu;
    SET_GPR_U32(ctx, 31, 0x25D894u);
    ctx->pc = 0x25D890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D88Cu;
    // 0x25d890: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB10u, 0x25D88Cu, 0x25D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D894u;
label_25d894:
    // 0x25d894: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x25d894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x25d898: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25d898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25d89c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x25d89cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x25d8a0: 0xac8200d4  sw          $v0, 0xD4($a0)
    ctx->pc = 0x25d8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 2));
    // 0x25d8a4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x25D8A4u;
    {
        const bool branch_taken_0x25d8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8A4u;
        // 0x25d8a8: 0xac830028  sw          $v1, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8a4) {
            ctx->pc = 0x25D9C4u;
            goto label_25d9c4;
        }
    }
    ctx->pc = 0x25D8ACu;
label_25d8ac:
    // 0x25d8ac: 0x27a30480  addiu       $v1, $sp, 0x480
    ctx->pc = 0x25d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x25d8b0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25D8B0u;
    {
        const bool branch_taken_0x25d8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8B0u;
        // 0x25d8b4: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8b0) {
            ctx->pc = 0x25D8D4u;
            goto label_25d8d4;
        }
    }
    ctx->pc = 0x25D8B8u;
label_25d8b8:
    // 0x25d8b8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x25d8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25d8bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25d8c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25d8c4: 0x0  nop
    ctx->pc = 0x25d8c4u;
    // NOP
    // 0x25d8c8: 0x0  nop
    ctx->pc = 0x25d8c8u;
    // NOP
    // 0x25d8cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25D8CCu;
    {
        const bool branch_taken_0x25d8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d8cc) {
            ctx->pc = 0x25D8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d8b8;
        }
    }
    ctx->pc = 0x25D8D4u;
label_25d8d4:
    // 0x25d8d4: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x25d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25d8d8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25D8D8u;
    {
        const bool branch_taken_0x25d8d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8D8u;
        // 0x25d8dc: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8d8) {
            ctx->pc = 0x25D8FCu;
            goto label_25d8fc;
        }
    }
    ctx->pc = 0x25D8E0u;
label_25d8e0:
    // 0x25d8e0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x25d8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25d8e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25d8e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25d8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25d8ec: 0x0  nop
    ctx->pc = 0x25d8ecu;
    // NOP
    // 0x25d8f0: 0x0  nop
    ctx->pc = 0x25d8f0u;
    // NOP
    // 0x25d8f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25D8F4u;
    {
        const bool branch_taken_0x25d8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d8f4) {
            ctx->pc = 0x25D8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d8e0;
        }
    }
    ctx->pc = 0x25D8FCu;
label_25d8fc:
    // 0x25d8fc: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x25d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x25d900: 0x27a40480  addiu       $a0, $sp, 0x480
    ctx->pc = 0x25d900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x25d904: 0x8c550030  lw          $s5, 0x30($v0)
    ctx->pc = 0x25d904u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x25d908: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x25d908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25d90c: 0x8c560028  lw          $s6, 0x28($v0)
    ctx->pc = 0x25d90cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x25d910: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25D910u;
    SET_GPR_U32(ctx, 31, 0x25D918u);
    ctx->pc = 0x25D914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D910u;
    // 0x25d914: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25D910u, 0x25D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D918u;
label_25d918:
    // 0x25d918: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x25d918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25d91c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d920: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25D920u;
    SET_GPR_U32(ctx, 31, 0x25D928u);
    ctx->pc = 0x25D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D920u;
    // 0x25d924: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25D920u, 0x25D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D928u;
label_25d928:
    // 0x25d928: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x25d928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d92c: 0x27a40480  addiu       $a0, $sp, 0x480
    ctx->pc = 0x25d92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x25d930: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25D930u;
    SET_GPR_U32(ctx, 31, 0x25D938u);
    ctx->pc = 0x25D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D930u;
    // 0x25d934: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25D930u, 0x25D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D938u;
label_25d938:
    // 0x25d938: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x25d938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d93c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x25d93cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25d940: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25D940u;
    SET_GPR_U32(ctx, 31, 0x25D948u);
    ctx->pc = 0x25D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D940u;
    // 0x25d944: 0x24060340  addiu       $a2, $zero, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25D940u, 0x25D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D948u;
label_25d948:
    // 0x25d948: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x25d948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x25d94c: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x25d94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x25d950: 0x8c650040  lw          $a1, 0x40($v1)
    ctx->pc = 0x25d950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x25d954: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x25d954u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x25d958: 0x24520030  addiu       $s2, $v0, 0x30
    ctx->pc = 0x25d958u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x25d95c: 0x24750040  addiu       $s5, $v1, 0x40
    ctx->pc = 0x25d95cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x25d960: 0x24047344  addiu       $a0, $zero, 0x7344
    ctx->pc = 0x25d960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29508));
    // 0x25d964: 0x24c6d9f8  addiu       $a2, $a2, -0x2608
    ctx->pc = 0x25d964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957560));
    // 0x25d968: 0x27a70480  addiu       $a3, $sp, 0x480
    ctx->pc = 0x25d968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x25d96c: 0xc077a54  jal         func_1DE950
    ctx->pc = 0x25D96Cu;
    SET_GPR_U32(ctx, 31, 0x25D974u);
    ctx->pc = 0x25D970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D96Cu;
    // 0x25d970: 0x27a80080  addiu       $t0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE950u, 0x25D96Cu, 0x25D974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D974u;
label_25d974:
    // 0x25d974: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x25d974u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x25d978: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x25d978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x25d97c: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x25d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x25d980: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x25d980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x25d984: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25d984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25d988: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25D988u;
    {
        const bool branch_taken_0x25d988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d988) {
            ctx->pc = 0x25D9ACu;
            goto label_25d9ac;
        }
    }
    ctx->pc = 0x25D990u;
    // 0x25d990: 0x2687733c  addiu       $a3, $s4, 0x733C
    ctx->pc = 0x25d990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 29500));
    // 0x25d994: 0x27a51488  addiu       $a1, $sp, 0x1488
    ctx->pc = 0x25d994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 5256));
    // 0x25d998: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25d998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d99c: 0xc077900  jal         func_1DE400
    ctx->pc = 0x25D99Cu;
    SET_GPR_U32(ctx, 31, 0x25D9A4u);
    ctx->pc = 0x25D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D99Cu;
    // 0x25d9a0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE400u, 0x25D99Cu, 0x25D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D9A4u;
label_25d9a4:
    // 0x25d9a4: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x25d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x25d9a8: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x25d9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
label_25d9ac:
    // 0x25d9ac: 0xc077414  jal         func_1DD050
    ctx->pc = 0x25D9ACu;
    SET_GPR_U32(ctx, 31, 0x25D9B4u);
    ctx->pc = 0x25D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D9ACu;
    // 0x25d9b0: 0x24047344  addiu       $a0, $zero, 0x7344 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD050u, 0x25D9ACu, 0x25D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D9B4u;
label_25d9b4:
    // 0x25d9b4: 0x2684733c  addiu       $a0, $s4, 0x733C
    ctx->pc = 0x25d9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 29500));
    // 0x25d9b8: 0x2711821  addu        $v1, $s3, $s1
    ctx->pc = 0x25d9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x25d9bc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x25d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x25d9c0: 0xac6400d4  sw          $a0, 0xD4($v1)
    ctx->pc = 0x25d9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 4));
label_25d9c4:
    // 0x25d9c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25d9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d9c8: 0x5283002f  beql        $s4, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x25D9C8u;
    {
        const bool branch_taken_0x25d9c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x25d9c8) {
            ctx->pc = 0x25D9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D9C8u;
            // 0x25d9cc: 0x92080000  lbu         $t0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DA88u;
            goto label_25da88;
        }
    }
    ctx->pc = 0x25D9D0u;
    // 0x25d9d0: 0x82080000  lb          $t0, 0x0($s0)
    ctx->pc = 0x25d9d0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25d9d4: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x25d9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x25d9d8: 0x733821  addu        $a3, $v1, $s3
    ctx->pc = 0x25d9d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x25d9dc: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x25d9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x25d9e0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25d9e4: 0x9086a1c0  lbu         $a2, -0x5E40($a0)
    ctx->pc = 0x25d9e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x3BA1C0u));
    // 0x25d9e8: 0x9065a1c1  lbu         $a1, -0x5E3F($v1)
    ctx->pc = 0x25d9e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x3BA1C1u));
    // 0x25d9ec: 0x2334821  addu        $t1, $s1, $s3
    ctx->pc = 0x25d9ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x25d9f0: 0xa6680060  sh          $t0, 0x60($s3)
    ctx->pc = 0x25d9f0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 8));
    // 0x25d9f4: 0xa52800fc  sh          $t0, 0xFC($t1)
    ctx->pc = 0x25d9f4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 252), (uint16_t)GPR_U32(ctx, 8));
    // 0x25d9f8: 0x82080001  lb          $t0, 0x1($s0)
    ctx->pc = 0x25d9f8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x25d9fc: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x25d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x25da00: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25da00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25da04: 0x9084a1c2  lbu         $a0, -0x5E3E($a0)
    ctx->pc = 0x25da04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x3BA1C2u));
    // 0x25da08: 0x9063a1c3  lbu         $v1, -0x5E3D($v1)
    ctx->pc = 0x25da08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3BA1C3u));
    // 0x25da0c: 0xa6680062  sh          $t0, 0x62($s3)
    ctx->pc = 0x25da0cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 98), (uint16_t)GPR_U32(ctx, 8));
    // 0x25da10: 0xa52800fe  sh          $t0, 0xFE($t1)
    ctx->pc = 0x25da10u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 254), (uint16_t)GPR_U32(ctx, 8));
    // 0x25da14: 0xa0e60130  sb          $a2, 0x130($a3)
    ctx->pc = 0x25da14u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 304), (uint8_t)GPR_U32(ctx, 6));
    // 0x25da18: 0xa0e50131  sb          $a1, 0x131($a3)
    ctx->pc = 0x25da18u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 305), (uint8_t)GPR_U32(ctx, 5));
    // 0x25da1c: 0xa0e40132  sb          $a0, 0x132($a3)
    ctx->pc = 0x25da1cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 306), (uint8_t)GPR_U32(ctx, 4));
    // 0x25da20: 0xa0e30133  sb          $v1, 0x133($a3)
    ctx->pc = 0x25da20u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 307), (uint8_t)GPR_U32(ctx, 3));
    // 0x25da24: 0x90e60130  lbu         $a2, 0x130($a3)
    ctx->pc = 0x25da24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 304)));
    // 0x25da28: 0x90e50131  lbu         $a1, 0x131($a3)
    ctx->pc = 0x25da28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 305)));
    // 0x25da2c: 0x90e40132  lbu         $a0, 0x132($a3)
    ctx->pc = 0x25da2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 306)));
    // 0x25da30: 0x90e30133  lbu         $v1, 0x133($a3)
    ctx->pc = 0x25da30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 307)));
    // 0x25da34: 0xa0e6012c  sb          $a2, 0x12C($a3)
    ctx->pc = 0x25da34u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 300), (uint8_t)GPR_U32(ctx, 6));
    // 0x25da38: 0xa0e5012d  sb          $a1, 0x12D($a3)
    ctx->pc = 0x25da38u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 301), (uint8_t)GPR_U32(ctx, 5));
    // 0x25da3c: 0xa0e4012e  sb          $a0, 0x12E($a3)
    ctx->pc = 0x25da3cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 302), (uint8_t)GPR_U32(ctx, 4));
    // 0x25da40: 0xa0e3012f  sb          $v1, 0x12F($a3)
    ctx->pc = 0x25da40u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 303), (uint8_t)GPR_U32(ctx, 3));
    // 0x25da44: 0x90e6012c  lbu         $a2, 0x12C($a3)
    ctx->pc = 0x25da44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 300)));
    // 0x25da48: 0x90e5012d  lbu         $a1, 0x12D($a3)
    ctx->pc = 0x25da48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 301)));
    // 0x25da4c: 0x90e4012e  lbu         $a0, 0x12E($a3)
    ctx->pc = 0x25da4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 302)));
    // 0x25da50: 0x90e3012f  lbu         $v1, 0x12F($a3)
    ctx->pc = 0x25da50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 303)));
    // 0x25da54: 0xa0e60128  sb          $a2, 0x128($a3)
    ctx->pc = 0x25da54u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 296), (uint8_t)GPR_U32(ctx, 6));
    // 0x25da58: 0xa0e50129  sb          $a1, 0x129($a3)
    ctx->pc = 0x25da58u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 297), (uint8_t)GPR_U32(ctx, 5));
    // 0x25da5c: 0xa0e4012a  sb          $a0, 0x12A($a3)
    ctx->pc = 0x25da5cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 298), (uint8_t)GPR_U32(ctx, 4));
    // 0x25da60: 0xa0e3012b  sb          $v1, 0x12B($a3)
    ctx->pc = 0x25da60u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 299), (uint8_t)GPR_U32(ctx, 3));
    // 0x25da64: 0x90e60128  lbu         $a2, 0x128($a3)
    ctx->pc = 0x25da64u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 296)));
    // 0x25da68: 0x90e50129  lbu         $a1, 0x129($a3)
    ctx->pc = 0x25da68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 297)));
    // 0x25da6c: 0x90e4012a  lbu         $a0, 0x12A($a3)
    ctx->pc = 0x25da6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 298)));
    // 0x25da70: 0x90e3012b  lbu         $v1, 0x12B($a3)
    ctx->pc = 0x25da70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 299)));
    // 0x25da74: 0xa0e60124  sb          $a2, 0x124($a3)
    ctx->pc = 0x25da74u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 292), (uint8_t)GPR_U32(ctx, 6));
    // 0x25da78: 0xa0e50125  sb          $a1, 0x125($a3)
    ctx->pc = 0x25da78u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 293), (uint8_t)GPR_U32(ctx, 5));
    // 0x25da7c: 0xa0e40126  sb          $a0, 0x126($a3)
    ctx->pc = 0x25da7cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 294), (uint8_t)GPR_U32(ctx, 4));
    // 0x25da80: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x25DA80u;
    {
        const bool branch_taken_0x25da80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA80u;
        // 0x25da84: 0xa0e30127  sb          $v1, 0x127($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 295), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da80) {
            ctx->pc = 0x25DB48u;
            goto label_25db48;
        }
    }
    ctx->pc = 0x25DA88u;
label_25da88:
    // 0x25da88: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x25da88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x25da8c: 0x733821  addu        $a3, $v1, $s3
    ctx->pc = 0x25da8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x25da90: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x25da90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x25da94: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25da94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25da98: 0x9086a1c0  lbu         $a2, -0x5E40($a0)
    ctx->pc = 0x25da98u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x3BA1C0u));
    // 0x25da9c: 0x9065a1c1  lbu         $a1, -0x5E3F($v1)
    ctx->pc = 0x25da9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x3BA1C1u));
    // 0x25daa0: 0x2334821  addu        $t1, $s1, $s3
    ctx->pc = 0x25daa0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x25daa4: 0xa2680064  sb          $t0, 0x64($s3)
    ctx->pc = 0x25daa4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 100), (uint8_t)GPR_U32(ctx, 8));
    // 0x25daa8: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x25daa8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x25daac: 0x8463f  dsra32      $t0, $t0, 24
    ctx->pc = 0x25daacu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 24));
    // 0x25dab0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x25dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x25dab4: 0xa52800fc  sh          $t0, 0xFC($t1)
    ctx->pc = 0x25dab4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 252), (uint16_t)GPR_U32(ctx, 8));
    // 0x25dab8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25dab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25dabc: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x25dabcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25dac0: 0x9084a1c2  lbu         $a0, -0x5E3E($a0)
    ctx->pc = 0x25dac0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x3BA1C2u));
    // 0x25dac4: 0x9063a1c3  lbu         $v1, -0x5E3D($v1)
    ctx->pc = 0x25dac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3BA1C3u));
    // 0x25dac8: 0xa2680064  sb          $t0, 0x64($s3)
    ctx->pc = 0x25dac8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 100), (uint8_t)GPR_U32(ctx, 8));
    // 0x25dacc: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x25daccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x25dad0: 0x8463f  dsra32      $t0, $t0, 24
    ctx->pc = 0x25dad0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 24));
    // 0x25dad4: 0xa52800fe  sh          $t0, 0xFE($t1)
    ctx->pc = 0x25dad4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 254), (uint16_t)GPR_U32(ctx, 8));
    // 0x25dad8: 0xa0e60130  sb          $a2, 0x130($a3)
    ctx->pc = 0x25dad8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 304), (uint8_t)GPR_U32(ctx, 6));
    // 0x25dadc: 0xa0e50131  sb          $a1, 0x131($a3)
    ctx->pc = 0x25dadcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 305), (uint8_t)GPR_U32(ctx, 5));
    // 0x25dae0: 0xa0e40132  sb          $a0, 0x132($a3)
    ctx->pc = 0x25dae0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 306), (uint8_t)GPR_U32(ctx, 4));
    // 0x25dae4: 0xa0e30133  sb          $v1, 0x133($a3)
    ctx->pc = 0x25dae4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 307), (uint8_t)GPR_U32(ctx, 3));
    // 0x25dae8: 0x90e60130  lbu         $a2, 0x130($a3)
    ctx->pc = 0x25dae8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 304)));
    // 0x25daec: 0x90e50131  lbu         $a1, 0x131($a3)
    ctx->pc = 0x25daecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 305)));
    // 0x25daf0: 0x90e40132  lbu         $a0, 0x132($a3)
    ctx->pc = 0x25daf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 306)));
    // 0x25daf4: 0x90e30133  lbu         $v1, 0x133($a3)
    ctx->pc = 0x25daf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 307)));
    // 0x25daf8: 0xa0e6012c  sb          $a2, 0x12C($a3)
    ctx->pc = 0x25daf8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 300), (uint8_t)GPR_U32(ctx, 6));
    // 0x25dafc: 0xa0e5012d  sb          $a1, 0x12D($a3)
    ctx->pc = 0x25dafcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 301), (uint8_t)GPR_U32(ctx, 5));
    // 0x25db00: 0xa0e4012e  sb          $a0, 0x12E($a3)
    ctx->pc = 0x25db00u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 302), (uint8_t)GPR_U32(ctx, 4));
    // 0x25db04: 0xa0e3012f  sb          $v1, 0x12F($a3)
    ctx->pc = 0x25db04u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 303), (uint8_t)GPR_U32(ctx, 3));
    // 0x25db08: 0x90e6012c  lbu         $a2, 0x12C($a3)
    ctx->pc = 0x25db08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 300)));
    // 0x25db0c: 0x90e5012d  lbu         $a1, 0x12D($a3)
    ctx->pc = 0x25db0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 301)));
    // 0x25db10: 0x90e4012e  lbu         $a0, 0x12E($a3)
    ctx->pc = 0x25db10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 302)));
    // 0x25db14: 0x90e3012f  lbu         $v1, 0x12F($a3)
    ctx->pc = 0x25db14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 303)));
    // 0x25db18: 0xa0e60128  sb          $a2, 0x128($a3)
    ctx->pc = 0x25db18u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 296), (uint8_t)GPR_U32(ctx, 6));
    // 0x25db1c: 0xa0e50129  sb          $a1, 0x129($a3)
    ctx->pc = 0x25db1cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 297), (uint8_t)GPR_U32(ctx, 5));
    // 0x25db20: 0xa0e4012a  sb          $a0, 0x12A($a3)
    ctx->pc = 0x25db20u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 298), (uint8_t)GPR_U32(ctx, 4));
    // 0x25db24: 0xa0e3012b  sb          $v1, 0x12B($a3)
    ctx->pc = 0x25db24u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 299), (uint8_t)GPR_U32(ctx, 3));
    // 0x25db28: 0x90e60128  lbu         $a2, 0x128($a3)
    ctx->pc = 0x25db28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 296)));
    // 0x25db2c: 0x90e50129  lbu         $a1, 0x129($a3)
    ctx->pc = 0x25db2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 297)));
    // 0x25db30: 0x90e4012a  lbu         $a0, 0x12A($a3)
    ctx->pc = 0x25db30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 298)));
    // 0x25db34: 0x90e3012b  lbu         $v1, 0x12B($a3)
    ctx->pc = 0x25db34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 299)));
    // 0x25db38: 0xa0e60124  sb          $a2, 0x124($a3)
    ctx->pc = 0x25db38u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 292), (uint8_t)GPR_U32(ctx, 6));
    // 0x25db3c: 0xa0e50125  sb          $a1, 0x125($a3)
    ctx->pc = 0x25db3cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 293), (uint8_t)GPR_U32(ctx, 5));
    // 0x25db40: 0xa0e40126  sb          $a0, 0x126($a3)
    ctx->pc = 0x25db40u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 294), (uint8_t)GPR_U32(ctx, 4));
    // 0x25db44: 0xa0e30127  sb          $v1, 0x127($a3)
    ctx->pc = 0x25db44u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 295), (uint8_t)GPR_U32(ctx, 3));
label_25db48:
    // 0x25db48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25DB48u;
    {
        const bool branch_taken_0x25db48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB48u;
        // 0x25db4c: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db48) {
            ctx->pc = 0x25DB60u;
            goto label_25db60;
        }
    }
    ctx->pc = 0x25DB50u;
label_25db50:
    // 0x25db50: 0xc0808ac  jal         func_2022B0
    ctx->pc = 0x25DB50u;
    SET_GPR_U32(ctx, 31, 0x25DB58u);
    ctx->pc = 0x2022B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022B0u, 0x25DB50u, 0x25DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB58u;
label_25db58:
    // 0x25db58: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x25DB58u;
    {
        const bool branch_taken_0x25db58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB58u;
        // 0x25db5c: 0xaf829f58  sw          $v0, -0x60A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942552), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db58) {
            ctx->pc = 0x25D878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d878;
        }
    }
    ctx->pc = 0x25DB60u;
label_25db60:
    // 0x25db60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25db60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25db64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25db64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25db68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25db68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25db6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25db6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25db70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25db70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25db74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25db74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25db78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25db78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25db7c: 0x3e00008  jr          $ra
    ctx->pc = 0x25DB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB7Cu;
        // 0x25db80: 0x27bd1490  addiu       $sp, $sp, 0x1490 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DB84u;
    // 0x25db84: 0x0  nop
    ctx->pc = 0x25db84u;
    // NOP
    // 0x25db88: 0x0  nop
    ctx->pc = 0x25db88u;
    // NOP
    // 0x25db8c: 0x0  nop
    ctx->pc = 0x25db8cu;
    // NOP
    ctx->pc = 0x25db90u;
}
