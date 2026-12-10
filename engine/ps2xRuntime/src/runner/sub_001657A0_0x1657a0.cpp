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

// Function: sub_001657A0
// Address: 0x1657a0 - 0x1658b0
void sub_001657A0_0x1657a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001657A0_0x1657a0");
#endif

    switch (ctx->pc) {
        case 0x1657d0u: goto label_1657d0;
        case 0x1657d8u: goto label_1657d8;
        case 0x1657f0u: goto label_1657f0;
        case 0x165800u: goto label_165800;
        case 0x165838u: goto label_165838;
        case 0x16586cu: goto label_16586c;
        case 0x16588cu: goto label_16588c;
        default: break;
    }

    ctx->pc = 0x1657a0u;

    // 0x1657a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1657a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1657a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1657a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1657a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1657a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1657acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1657b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1657b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1657b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1657b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1657b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1657b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1657bc: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x1657bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1657c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1657C0u;
    {
        const bool branch_taken_0x1657c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1657C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657C0u;
        // 0x1657c4: 0x3c13004f  lui         $s3, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1657c0) {
            ctx->pc = 0x1657D8u;
            goto label_1657d8;
        }
    }
    ctx->pc = 0x1657C8u;
    // 0x1657c8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1657C8u;
    {
        const bool branch_taken_0x1657c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1657CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657C8u;
        // 0x1657cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1657c8) {
            ctx->pc = 0x16581Cu;
            goto label_16581c;
        }
    }
    ctx->pc = 0x1657D0u;
label_1657d0:
    // 0x1657d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1657D0u;
    {
        const bool branch_taken_0x1657d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1657D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657D0u;
        // 0x1657d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1657d0) {
            ctx->pc = 0x16581Cu;
            goto label_16581c;
        }
    }
    ctx->pc = 0x1657D8u;
label_1657d8:
    // 0x1657d8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1657d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1657dc: 0x8e63ddb8  lw          $v1, -0x2248($s3)
    ctx->pc = 0x1657dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294958520)));
    // 0x1657e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1657e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657e4: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1657E4u;
    {
        const bool branch_taken_0x1657e4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1657E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657E4u;
        // 0x1657e8: 0x8c50ddb4  lw          $s0, -0x224C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1657e4) {
            ctx->pc = 0x165818u;
            goto label_165818;
        }
    }
    ctx->pc = 0x1657ECu;
    // 0x1657ec: 0x0  nop
    ctx->pc = 0x1657ecu;
    // NOP
label_1657f0:
    // 0x1657f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1657f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1657f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657f8: 0xc070582  jal         func_1C1608
    ctx->pc = 0x1657F8u;
    SET_GPR_U32(ctx, 31, 0x165800u);
    ctx->pc = 0x1657FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657F8u;
    // 0x1657fc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x1657F8u, 0x165800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165800u;
label_165800:
    // 0x165800: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x165800u;
    {
        const bool branch_taken_0x165800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165800u;
        // 0x165804: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165800) {
            ctx->pc = 0x1657D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1657d0;
        }
    }
    ctx->pc = 0x165808u;
    // 0x165808: 0x8e62ddb8  lw          $v0, -0x2248($s3)
    ctx->pc = 0x165808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294958520)));
    // 0x16580c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x16580cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x165810: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x165810u;
    {
        const bool branch_taken_0x165810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165810u;
        // 0x165814: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165810) {
            ctx->pc = 0x1657F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1657f0;
        }
    }
    ctx->pc = 0x165818u;
label_165818:
    // 0x165818: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x165818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16581c:
    // 0x16581c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16581cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165820: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165820u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165824: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165824u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165828: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165828u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16582c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16582cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165830: 0x3e00008  jr          $ra
    ctx->pc = 0x165830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165830u;
        // 0x165834: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165838u;
label_165838:
    // 0x165838: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x16583c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16583cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165840: 0x8c43ddb4  lw          $v1, -0x224C($v0)
    ctx->pc = 0x165840u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EDDB4u));
    // 0x165844: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x165844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x165848: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16584c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16584cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165850: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165854: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x165854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165858: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16585c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x16585Cu;
    {
        const bool branch_taken_0x16585c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x165860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16585Cu;
        // 0x165860: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16585c) {
            ctx->pc = 0x165894u;
            goto label_165894;
        }
    }
    ctx->pc = 0x165864u;
    // 0x165864: 0xc0595d4  jal         func_165750
    ctx->pc = 0x165864u;
    SET_GPR_U32(ctx, 31, 0x16586Cu);
    ctx->pc = 0x165750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165750u, 0x165864u, 0x16586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16586Cu;
label_16586c:
    // 0x16586c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x16586cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x165870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x165870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165874: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x165874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x165878: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x165878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16587c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16587Cu;
    {
        const bool branch_taken_0x16587c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x165880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16587Cu;
        // 0x165880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16587c) {
            ctx->pc = 0x165894u;
            goto label_165894;
        }
    }
    ctx->pc = 0x165884u;
    // 0x165884: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x165884u;
    SET_GPR_U32(ctx, 31, 0x16588Cu);
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x165884u, 0x16588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16588Cu;
label_16588c:
    // 0x16588c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16588cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165890: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x165890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_165894:
    // 0x165894: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165894u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165898: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165898u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16589c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16589cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1658a0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1658a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1658a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1658A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1658A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1658A4u;
        // 0x1658a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1658A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1658ACu;
    // 0x1658ac: 0x0  nop
    ctx->pc = 0x1658acu;
    // NOP
    ctx->pc = 0x1658b0u;
}
