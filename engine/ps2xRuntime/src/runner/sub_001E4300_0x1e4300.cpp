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

// Function: sub_001E4300
// Address: 0x1e4300 - 0x1e4390
void sub_001E4300_0x1e4300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4300_0x1e4300");
#endif

    switch (ctx->pc) {
        case 0x1e4320u: goto label_1e4320;
        case 0x1e4344u: goto label_1e4344;
        case 0x1e436cu: goto label_1e436c;
        case 0x1e4374u: goto label_1e4374;
        default: break;
    }

    ctx->pc = 0x1e4300u;

    // 0x1e4300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e430c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e430cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4310: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E4310u;
    {
        const bool branch_taken_0x1e4310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4310) {
            ctx->pc = 0x1E4314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4310u;
            // 0x1e4314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4374u;
            goto label_1e4374;
        }
    }
    ctx->pc = 0x1E4318u;
    // 0x1e4318: 0xc0797d0  jal         func_1E5F40
    ctx->pc = 0x1E4318u;
    SET_GPR_U32(ctx, 31, 0x1E4320u);
    ctx->pc = 0x1E5F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5F40u, 0x1E4318u, 0x1E4320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4320u;
label_1e4320:
    // 0x1e4320: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E4320u;
    {
        const bool branch_taken_0x1e4320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4320) {
            ctx->pc = 0x1E4324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4320u;
            // 0x1e4324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4374u;
            goto label_1e4374;
        }
    }
    ctx->pc = 0x1E4328u;
    // 0x1e4328: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1e4328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e432c: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1E432Cu;
    {
        const bool branch_taken_0x1e432c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e432c) {
            ctx->pc = 0x1E4330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E432Cu;
            // 0x1e4330: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E436Cu;
            goto label_1e436c;
        }
    }
    ctx->pc = 0x1E4334u;
    // 0x1e4334: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1e4334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e4338: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1e4338u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1e433c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1e433cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e4340: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1e4340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1e4344:
    // 0x1e4344: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1e4344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1e4348: 0x96030034  lhu         $v1, 0x34($s0)
    ctx->pc = 0x1e4348u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1e434c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e434cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e4350: 0xa6030034  sh          $v1, 0x34($s0)
    ctx->pc = 0x1e4350u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e4354: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1e4354u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1e4358: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1e4358u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x1e435c: 0x9203003a  lbu         $v1, 0x3A($s0)
    ctx->pc = 0x1e435cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x1e4360: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e4360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e4364: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4364u;
    {
        const bool branch_taken_0x1e4364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4364u;
        // 0x1e4368: 0xa203003a  sb          $v1, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4364) {
            ctx->pc = 0x1E4374u;
            goto label_1e4374;
        }
    }
    ctx->pc = 0x1E436Cu;
label_1e436c:
    // 0x1e436c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1E436Cu;
    {
        const bool branch_taken_0x1e436c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E436Cu;
        // 0x1e4370: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e436c) {
            ctx->pc = 0x1E4344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4344;
        }
    }
    ctx->pc = 0x1E4374u;
label_1e4374:
    // 0x1e4374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e437c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E437Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E437Cu;
        // 0x1e4380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E437Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4384u;
    // 0x1e4384: 0x0  nop
    ctx->pc = 0x1e4384u;
    // NOP
    // 0x1e4388: 0x0  nop
    ctx->pc = 0x1e4388u;
    // NOP
    // 0x1e438c: 0x0  nop
    ctx->pc = 0x1e438cu;
    // NOP
    ctx->pc = 0x1e4390u;
}
