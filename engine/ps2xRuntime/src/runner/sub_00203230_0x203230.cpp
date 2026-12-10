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

// Function: sub_00203230
// Address: 0x203230 - 0x203370
void sub_00203230_0x203230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203230_0x203230");
#endif

    switch (ctx->pc) {
        case 0x203260u: goto label_203260;
        case 0x203268u: goto label_203268;
        case 0x203280u: goto label_203280;
        case 0x203288u: goto label_203288;
        case 0x2032a0u: goto label_2032a0;
        case 0x2032a8u: goto label_2032a8;
        case 0x2032c0u: goto label_2032c0;
        case 0x2032c8u: goto label_2032c8;
        case 0x2032e0u: goto label_2032e0;
        case 0x2032f4u: goto label_2032f4;
        case 0x203300u: goto label_203300;
        case 0x20330cu: goto label_20330c;
        case 0x203314u: goto label_203314;
        case 0x20331cu: goto label_20331c;
        case 0x203328u: goto label_203328;
        case 0x203330u: goto label_203330;
        case 0x20333cu: goto label_20333c;
        case 0x203348u: goto label_203348;
        case 0x203358u: goto label_203358;
        case 0x203360u: goto label_203360;
        default: break;
    }

    ctx->pc = 0x203230u;

    // 0x203230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x203234: 0x8f839cf0  lw          $v1, -0x6310($gp)
    ctx->pc = 0x203234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941936)));
    // 0x203238: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x203238u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20323c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x20323Cu;
    {
        const bool branch_taken_0x20323c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x203240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20323Cu;
        // 0x203240: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20323c) {
            ctx->pc = 0x203260u;
            goto label_203260;
        }
    }
    ctx->pc = 0x203244u;
    // 0x203244: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x203244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x203248: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x203248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20324c: 0x24845f00  addiu       $a0, $a0, 0x5F00
    ctx->pc = 0x20324cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24320));
    // 0x203250: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x203250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x203254: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x203254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x203258: 0x600008  jr          $v1
    ctx->pc = 0x203258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x203260u: goto label_203260;
            case 0x203280u: goto label_203280;
            case 0x2032A0u: goto label_2032a0;
            case 0x2032C0u: goto label_2032c0;
            case 0x2032E0u: goto label_2032e0;
            case 0x203300u: goto label_203300;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203258u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x203260u;
label_203260:
    // 0x203260: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x203260u;
    SET_GPR_U32(ctx, 31, 0x203268u);
    ctx->pc = 0x203264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203260u;
    // 0x203264: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x203260u, 0x203268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203268u;
label_203268:
    // 0x203268: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x203268u;
    {
        const bool branch_taken_0x203268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203268) {
            ctx->pc = 0x203360u;
            goto label_203360;
        }
    }
    ctx->pc = 0x203270u;
    // 0x203270: 0x8f839cf0  lw          $v1, -0x6310($gp)
    ctx->pc = 0x203270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941936)));
    // 0x203274: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x203274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x203278: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x203278u;
    {
        const bool branch_taken_0x203278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203278u;
        // 0x20327c: 0xaf839cf0  sw          $v1, -0x6310($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203278) {
            ctx->pc = 0x203340u;
            goto label_203340;
        }
    }
    ctx->pc = 0x203280u;
label_203280:
    // 0x203280: 0xc0c970c  jal         func_325C30
    ctx->pc = 0x203280u;
    SET_GPR_U32(ctx, 31, 0x203288u);
    ctx->pc = 0x325C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C30u, 0x203280u, 0x203288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203288u;
label_203288:
    // 0x203288: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x203288u;
    {
        const bool branch_taken_0x203288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203288) {
            ctx->pc = 0x203360u;
            goto label_203360;
        }
    }
    ctx->pc = 0x203290u;
    // 0x203290: 0x8f839cf0  lw          $v1, -0x6310($gp)
    ctx->pc = 0x203290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941936)));
    // 0x203294: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x203294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x203298: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x203298u;
    {
        const bool branch_taken_0x203298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203298u;
        // 0x20329c: 0xaf839cf0  sw          $v1, -0x6310($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203298) {
            ctx->pc = 0x203340u;
            goto label_203340;
        }
    }
    ctx->pc = 0x2032A0u;
label_2032a0:
    // 0x2032a0: 0xc06e43c  jal         func_1B90F0
    ctx->pc = 0x2032A0u;
    SET_GPR_U32(ctx, 31, 0x2032A8u);
    ctx->pc = 0x1B90F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B90F0u, 0x2032A0u, 0x2032A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032A8u;
label_2032a8:
    // 0x2032a8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2032A8u;
    {
        const bool branch_taken_0x2032a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2032a8) {
            ctx->pc = 0x203360u;
            goto label_203360;
        }
    }
    ctx->pc = 0x2032B0u;
    // 0x2032b0: 0x8f839cf0  lw          $v1, -0x6310($gp)
    ctx->pc = 0x2032b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941936)));
    // 0x2032b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2032b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2032b8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2032B8u;
    {
        const bool branch_taken_0x2032b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032B8u;
        // 0x2032bc: 0xaf839cf0  sw          $v1, -0x6310($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032b8) {
            ctx->pc = 0x203340u;
            goto label_203340;
        }
    }
    ctx->pc = 0x2032C0u;
label_2032c0:
    // 0x2032c0: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2032C0u;
    SET_GPR_U32(ctx, 31, 0x2032C8u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2032C0u, 0x2032C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032C8u;
label_2032c8:
    // 0x2032c8: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2032C8u;
    {
        const bool branch_taken_0x2032c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2032c8) {
            ctx->pc = 0x203360u;
            goto label_203360;
        }
    }
    ctx->pc = 0x2032D0u;
    // 0x2032d0: 0x8f839cf0  lw          $v1, -0x6310($gp)
    ctx->pc = 0x2032d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941936)));
    // 0x2032d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2032d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2032d8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2032D8u;
    {
        const bool branch_taken_0x2032d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032D8u;
        // 0x2032dc: 0xaf839cf0  sw          $v1, -0x6310($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032d8) {
            ctx->pc = 0x203340u;
            goto label_203340;
        }
    }
    ctx->pc = 0x2032E0u;
label_2032e0:
    // 0x2032e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2032e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2032e4: 0x8063d1a4  lb          $v1, -0x2E5C($v1)
    ctx->pc = 0x2032e4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x56D1A4u));
    // 0x2032e8: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2032E8u;
    {
        const bool branch_taken_0x2032e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2032e8) {
            ctx->pc = 0x203348u;
            goto label_203348;
        }
    }
    ctx->pc = 0x2032F0u;
    // 0x2032f0: 0x8f839cf0  lw          $v1, -0x6310($gp)
    ctx->pc = 0x2032f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941936)));
label_2032f4:
    // 0x2032f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2032f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2032f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2032F8u;
    {
        const bool branch_taken_0x2032f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032F8u;
        // 0x2032fc: 0xaf839cf0  sw          $v1, -0x6310($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032f8) {
            ctx->pc = 0x203340u;
            goto label_203340;
        }
    }
    ctx->pc = 0x203300u;
label_203300:
    // 0x203300: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x203300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x203304: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x203304u;
    SET_GPR_U32(ctx, 31, 0x20330Cu);
    ctx->pc = 0x203308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203304u;
    // 0x203308: 0x34440010  ori         $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x203304u, 0x20330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20330Cu;
label_20330c:
    // 0x20330c: 0xc0c97fc  jal         func_325FF0
    ctx->pc = 0x20330Cu;
    SET_GPR_U32(ctx, 31, 0x203314u);
    ctx->pc = 0x325FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325FF0u, 0x20330Cu, 0x203314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203314u;
label_203314:
    // 0x203314: 0xc0b9c48  jal         func_2E7120
    ctx->pc = 0x203314u;
    SET_GPR_U32(ctx, 31, 0x20331Cu);
    ctx->pc = 0x2E7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7120u, 0x203314u, 0x20331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20331Cu;
label_20331c:
    // 0x20331c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20331cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203320: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x203320u;
    SET_GPR_U32(ctx, 31, 0x203328u);
    ctx->pc = 0x203324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203320u;
    // 0x203324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x203320u, 0x203328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203328u;
label_203328:
    // 0x203328: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x203328u;
    SET_GPR_U32(ctx, 31, 0x203330u);
    ctx->pc = 0x20332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203328u;
    // 0x20332c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x203328u, 0x203330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203330u;
label_203330:
    // 0x203330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203334: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x203334u;
    SET_GPR_U32(ctx, 31, 0x20333Cu);
    ctx->pc = 0x203338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203334u;
    // 0x203338: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x203334u, 0x20333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20333Cu;
label_20333c:
    // 0x20333c: 0xaf809cf0  sw          $zero, -0x6310($gp)
    ctx->pc = 0x20333cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941936), GPR_U32(ctx, 0));
label_203340:
    // 0x203340: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x203340u;
    {
        const bool branch_taken_0x203340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203340u;
        // 0x203344: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203340) {
            ctx->pc = 0x203364u;
            goto label_203364;
        }
    }
    ctx->pc = 0x203348u;
label_203348:
    // 0x203348: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x203348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20334c: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x20334cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x203350: 0xc050d04  jal         func_143410
    ctx->pc = 0x203350u;
    SET_GPR_U32(ctx, 31, 0x203358u);
    ctx->pc = 0x203354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203350u;
    // 0x203354: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x203350u, 0x203358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203358u;
label_203358:
    // 0x203358: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x203358u;
    {
        const bool branch_taken_0x203358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203358u;
        // 0x20335c: 0x8f839cf0  lw          $v1, -0x6310($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203358) {
            ctx->pc = 0x2032F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2032f4;
        }
    }
    ctx->pc = 0x203360u;
label_203360:
    // 0x203360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_203364:
    // 0x203364: 0x3e00008  jr          $ra
    ctx->pc = 0x203364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203364u;
        // 0x203368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20336Cu;
    // 0x20336c: 0x0  nop
    ctx->pc = 0x20336cu;
    // NOP
    ctx->pc = 0x203370u;
}
