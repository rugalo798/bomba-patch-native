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

// Function: sub_002C4340
// Address: 0x2c4340 - 0x2c4460
void sub_002C4340_0x2c4340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4340_0x2c4340");
#endif

    switch (ctx->pc) {
        case 0x2c4374u: goto label_2c4374;
        case 0x2c4380u: goto label_2c4380;
        case 0x2c43acu: goto label_2c43ac;
        case 0x2c43d0u: goto label_2c43d0;
        case 0x2c43d4u: goto label_2c43d4;
        case 0x2c43f8u: goto label_2c43f8;
        case 0x2c4414u: goto label_2c4414;
        case 0x2c441cu: goto label_2c441c;
        case 0x2c4454u: goto label_2c4454;
        default: break;
    }

    ctx->pc = 0x2c4340u;

    // 0x2c4340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4344: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2c4344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2c4348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c434c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c434cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c4350: 0x906536fc  lbu         $a1, 0x36FC($v1)
    ctx->pc = 0x2c4350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2c4354: 0x248436ff  addiu       $a0, $a0, 0x36FF
    ctx->pc = 0x2c4354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14079));
    // 0x2c4358: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c4358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c435c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c435cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c4360: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2c4360u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4364: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x2C4364u;
    {
        const bool branch_taken_0x2c4364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4364) {
            ctx->pc = 0x2C4454u;
            goto label_2c4454;
        }
    }
    ctx->pc = 0x2C436Cu;
    // 0x2c436c: 0xc0b0514  jal         func_2C1450
    ctx->pc = 0x2C436Cu;
    SET_GPR_U32(ctx, 31, 0x2C4374u);
    ctx->pc = 0x2C4370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C436Cu;
    // 0x2c4370: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C436Cu, 0x2C4374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4374u;
label_2c4374:
    // 0x2c4374: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C4374u;
    {
        const bool branch_taken_0x2c4374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4374) {
            ctx->pc = 0x2C43F8u;
            goto label_2c43f8;
        }
    }
    ctx->pc = 0x2C437Cu;
    // 0x2c437c: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c437cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c4380:
    // 0x2c4380: 0xac600058  sw          $zero, 0x58($v1)
    ctx->pc = 0x2c4380u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
    // 0x2c4384: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4388: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c4388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c438c: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C438Cu;
    {
        const bool branch_taken_0x2c438c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C438Cu;
        // 0x2c4390: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c438c) {
            ctx->pc = 0x2C441Cu;
            goto label_2c441c;
        }
    }
    ctx->pc = 0x2C4394u;
    // 0x2c4394: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c4394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c4398: 0x24634340  addiu       $v1, $v1, 0x4340
    ctx->pc = 0x2c4398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17216));
    // 0x2c439c: 0x1464001f  bne         $v1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C439Cu;
    {
        const bool branch_taken_0x2c439c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c439c) {
            ctx->pc = 0x2C441Cu;
            goto label_2c441c;
        }
    }
    ctx->pc = 0x2C43A4u;
    // 0x2c43a4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2C43A4u;
    {
        const bool branch_taken_0x2c43a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C43A4u;
        // 0x2c43a8: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c43a4) {
            ctx->pc = 0x2C441Cu;
            goto label_2c441c;
        }
    }
    ctx->pc = 0x2C43ACu;
label_2c43ac:
    // 0x2c43ac: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c43acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c43b0: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c43b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x2c43b4: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c43b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c43b8: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2C43B8u;
    {
        const bool branch_taken_0x2c43b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c43b8) {
            ctx->pc = 0x2C4454u;
            goto label_2c4454;
        }
    }
    ctx->pc = 0x2C43C0u;
    // 0x2c43c0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c43c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c43c4: 0x24633f50  addiu       $v1, $v1, 0x3F50
    ctx->pc = 0x2c43c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16208));
    // 0x2c43c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C43C8u;
    {
        const bool branch_taken_0x2c43c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C43C8u;
        // 0x2c43cc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c43c8) {
            ctx->pc = 0x2C43F0u;
            goto label_2c43f0;
        }
    }
    ctx->pc = 0x2C43D0u;
label_2c43d0:
    // 0x2c43d0: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c43d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c43d4:
    // 0x2c43d4: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c43d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x2c43d8: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c43d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c43dc: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C43DCu;
    {
        const bool branch_taken_0x2c43dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c43dc) {
            ctx->pc = 0x2C4454u;
            goto label_2c4454;
        }
    }
    ctx->pc = 0x2C43E4u;
    // 0x2c43e4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c43e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c43e8: 0x246341e0  addiu       $v1, $v1, 0x41E0
    ctx->pc = 0x2c43e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16864));
    // 0x2c43ec: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2c43ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2c43f0:
    // 0x2c43f0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2C43F0u;
    {
        const bool branch_taken_0x2c43f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C43F0u;
        // 0x2c43f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c43f0) {
            ctx->pc = 0x2C4458u;
            goto label_2c4458;
        }
    }
    ctx->pc = 0x2C43F8u;
label_2c43f8:
    // 0x2c43f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c43f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c43fc: 0x24032710  addiu       $v1, $zero, 0x2710
    ctx->pc = 0x2c43fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x2c4400: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2c4400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2c4404: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2c4404u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c4408: 0x2812  mflo        $a1
    ctx->pc = 0x2c4408u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2c440c: 0xc0b0518  jal         func_2C1460
    ctx->pc = 0x2C440Cu;
    SET_GPR_U32(ctx, 31, 0x2C4414u);
    ctx->pc = 0x2C4410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C440Cu;
    // 0x2c4410: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2C440Cu, 0x2C4414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4414u;
label_2c4414:
    // 0x2c4414: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2C4414u;
    {
        const bool branch_taken_0x2c4414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4414u;
        // 0x2c4418: 0x8f838218  lw          $v1, -0x7DE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4414) {
            ctx->pc = 0x2C4380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4380;
        }
    }
    ctx->pc = 0x2C441Cu;
label_2c441c:
    // 0x2c441c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c441cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c4420: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2c4420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2c4424: 0x906536fc  lbu         $a1, 0x36FC($v1)
    ctx->pc = 0x2c4424u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2c4428: 0x248436ff  addiu       $a0, $a0, 0x36FF
    ctx->pc = 0x2c4428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14079));
    // 0x2c442c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c442cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c4430: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c4430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4434: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2c4434u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4438: 0x1083ffdc  beq         $a0, $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2C4438u;
    {
        const bool branch_taken_0x2c4438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4438) {
            ctx->pc = 0x2C43ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c43ac;
        }
    }
    ctx->pc = 0x2C4440u;
    // 0x2c4440: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4444: 0x1083ffd9  beq         $a0, $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2C4444u;
    {
        const bool branch_taken_0x2c4444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4444) {
            ctx->pc = 0x2C43ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c43ac;
        }
    }
    ctx->pc = 0x2C444Cu;
    // 0x2c444c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2C444Cu;
    {
        const bool branch_taken_0x2c444c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C444Cu;
        // 0x2c4450: 0x8f838218  lw          $v1, -0x7DE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c444c) {
            ctx->pc = 0x2C43D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c43d4;
        }
    }
    ctx->pc = 0x2C4454u;
label_2c4454:
    // 0x2c4454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4458:
    // 0x2c4458: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4458u;
        // 0x2c445c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4460u;
}
