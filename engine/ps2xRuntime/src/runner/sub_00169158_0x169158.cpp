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

// Function: sub_00169158
// Address: 0x169158 - 0x169298
void sub_00169158_0x169158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169158_0x169158");
#endif

    switch (ctx->pc) {
        case 0x169180u: goto label_169180;
        case 0x1691a0u: goto label_1691a0;
        case 0x1691c8u: goto label_1691c8;
        case 0x1691dcu: goto label_1691dc;
        case 0x169200u: goto label_169200;
        case 0x16923cu: goto label_16923c;
        case 0x16925cu: goto label_16925c;
        case 0x169280u: goto label_169280;
        default: break;
    }

    ctx->pc = 0x169158u;

    // 0x169158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16915c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x16915cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x169160: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x169160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x169164: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169168: 0x24507860  addiu       $s0, $v0, 0x7860
    ctx->pc = 0x169168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30816));
    // 0x16916c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16916cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x169170: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x169170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169174: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x169174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x169178: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x169178u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16917c: 0x0  nop
    ctx->pc = 0x16917cu;
    // NOP
label_169180:
    // 0x169180: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x169180u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x169184: 0x54720009  bnel        $v1, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x169184u;
    {
        const bool branch_taken_0x169184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x169184) {
            ctx->pc = 0x169188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169184u;
            // 0x169188: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1691ACu;
            goto label_1691ac;
        }
    }
    ctx->pc = 0x16918Cu;
    // 0x16918c: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x16918cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x169190: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x169190u;
    {
        const bool branch_taken_0x169190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x169190) {
            ctx->pc = 0x169194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169190u;
            // 0x169194: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1691ACu;
            goto label_1691ac;
        }
    }
    ctx->pc = 0x169198u;
    // 0x169198: 0xc0415c0  jal         func_105700
    ctx->pc = 0x169198u;
    SET_GPR_U32(ctx, 31, 0x1691A0u);
    ctx->pc = 0x16919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169198u;
    // 0x16919c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105700u, 0x169198u, 0x1691A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1691A0u;
label_1691a0:
    // 0x1691a0: 0x4430017  bgezl       $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1691A0u;
    {
        const bool branch_taken_0x1691a0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1691a0) {
            ctx->pc = 0x1691A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1691A0u;
            // 0x1691a4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169200u;
            goto label_169200;
        }
    }
    ctx->pc = 0x1691A8u;
    // 0x1691a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1691a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1691ac:
    // 0x1691ac: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x1691acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1691b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1691B0u;
    {
        const bool branch_taken_0x1691b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1691B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1691B0u;
        // 0x1691b4: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1691b0) {
            ctx->pc = 0x169180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169180;
        }
    }
    ctx->pc = 0x1691B8u;
    // 0x1691b8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1691b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1691bc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1691bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1691c0: 0x24507860  addiu       $s0, $v0, 0x7860
    ctx->pc = 0x1691c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30816));
    // 0x1691c4: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x1691c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1691c8:
    // 0x1691c8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x1691c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1691cc: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1691CCu;
    {
        const bool branch_taken_0x1691cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1691cc) {
            ctx->pc = 0x1691D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1691CCu;
            // 0x1691d0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1691E0u;
            goto label_1691e0;
        }
    }
    ctx->pc = 0x1691D4u;
    // 0x1691d4: 0xc05a37a  jal         func_168DE8
    ctx->pc = 0x1691D4u;
    SET_GPR_U32(ctx, 31, 0x1691DCu);
    ctx->pc = 0x1691D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1691D4u;
    // 0x1691d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168DE8u, 0x1691D4u, 0x1691DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1691DCu;
label_1691dc:
    // 0x1691dc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1691dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1691e0:
    // 0x1691e0: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1691E0u;
    {
        const bool branch_taken_0x1691e0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1691E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1691E0u;
        // 0x1691e4: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1691e0) {
            ctx->pc = 0x1691C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1691c8;
        }
    }
    ctx->pc = 0x1691E8u;
    // 0x1691e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1691e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1691ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1691ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1691f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1691f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1691f4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1691f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1691f8: 0x805a74c  j           func_169D30
    ctx->pc = 0x1691F8u;
    ctx->pc = 0x1691FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1691F8u;
    // 0x1691fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169D30u;
    sub_00169D30_0x169d30(rdram, ctx, runtime); return;
    ctx->pc = 0x169200u;
label_169200:
    // 0x169200: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169200u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169204: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169204u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169208: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x169208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16920c: 0x3e00008  jr          $ra
    ctx->pc = 0x16920Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16920Cu;
        // 0x169210: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16920Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169214u;
    // 0x169214: 0x0  nop
    ctx->pc = 0x169214u;
    // NOP
    // 0x169218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16921c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x16921cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x169220: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169224: 0x2450785c  addiu       $s0, $v0, 0x785C
    ctx->pc = 0x169224u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30812));
    // 0x169228: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16922c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16922cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x169230: 0x2484c528  addiu       $a0, $a0, -0x3AD8
    ctx->pc = 0x169230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952232));
    // 0x169234: 0xc057124  jal         func_15C490
    ctx->pc = 0x169234u;
    SET_GPR_U32(ctx, 31, 0x16923Cu);
    ctx->pc = 0x169238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169234u;
    // 0x169238: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x169234u, 0x16923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16923Cu;
label_16923c:
    // 0x16923c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x16923cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x169240: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x169240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x169244: 0x24847860  addiu       $a0, $a0, 0x7860
    ctx->pc = 0x169244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30816));
    // 0x169248: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16924c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16924Cu;
    {
        const bool branch_taken_0x16924c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16924Cu;
        // 0x169250: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16924c) {
            ctx->pc = 0x169260u;
            goto label_169260;
        }
    }
    ctx->pc = 0x169254u;
    // 0x169254: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x169254u;
    SET_GPR_U32(ctx, 31, 0x16925Cu);
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x169254u, 0x16925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16925Cu;
label_16925c:
    // 0x16925c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x16925cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_169260:
    // 0x169260: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x169260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x169264: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x169264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x169268: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x169268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x16926c: 0x2484c540  addiu       $a0, $a0, -0x3AC0
    ctx->pc = 0x16926cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952256));
    // 0x169270: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169270u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169274: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x169274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169278: 0x8057124  j           func_15C490
    ctx->pc = 0x169278u;
    ctx->pc = 0x16927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169278u;
    // 0x16927c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x169280u;
label_169280:
    // 0x169280: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x169280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x169284: 0x2463785c  addiu       $v1, $v1, 0x785C
    ctx->pc = 0x169284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30812));
    // 0x169288: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x169288u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36785Cu));
    // 0x16928c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16928cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x169290: 0x3e00008  jr          $ra
    ctx->pc = 0x169290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169290u;
        // 0x169294: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169298u;
}
