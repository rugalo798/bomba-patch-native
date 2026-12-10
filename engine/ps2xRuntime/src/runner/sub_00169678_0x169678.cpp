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

// Function: sub_00169678
// Address: 0x169678 - 0x169730
void sub_00169678_0x169678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169678_0x169678");
#endif

    switch (ctx->pc) {
        case 0x169698u: goto label_169698;
        case 0x1696ccu: goto label_1696cc;
        case 0x1696e8u: goto label_1696e8;
        default: break;
    }

    ctx->pc = 0x169678u;

    // 0x169678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16967c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x16967cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169680: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169688: 0x18c0000a  blez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x169688u;
    {
        const bool branch_taken_0x169688 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x16968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169688u;
        // 0x16968c: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169688) {
            ctx->pc = 0x1696B4u;
            goto label_1696b4;
        }
    }
    ctx->pc = 0x169690u;
    // 0x169690: 0x2407ffaa  addiu       $a3, $zero, -0x56
    ctx->pc = 0x169690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x169694: 0x0  nop
    ctx->pc = 0x169694u;
    // NOP
label_169698:
    // 0x169698: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x169698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16969c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16969cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1696a0: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x1696a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1696a4: 0x0  nop
    ctx->pc = 0x1696a4u;
    // NOP
    // 0x1696a8: 0x0  nop
    ctx->pc = 0x1696a8u;
    // NOP
    // 0x1696ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1696ACu;
    {
        const bool branch_taken_0x1696ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1696B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1696ACu;
        // 0x1696b0: 0xa0670000  sb          $a3, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1696ac) {
            ctx->pc = 0x169698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169698;
        }
    }
    ctx->pc = 0x1696B4u;
label_1696b4:
    // 0x1696b4: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1696b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1696b8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1696b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1696bc: 0x26108074  addiu       $s0, $s0, -0x7F8C
    ctx->pc = 0x1696bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934644));
    // 0x1696c0: 0x24a5c598  addiu       $a1, $a1, -0x3A68
    ctx->pc = 0x1696c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952344));
    // 0x1696c4: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x1696C4u;
    SET_GPR_U32(ctx, 31, 0x1696CCu);
    ctx->pc = 0x1696C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1696C4u;
    // 0x1696c8: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x1696C4u, 0x1696CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1696CCu;
label_1696cc:
    // 0x1696cc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1696ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1696d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1696d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1696d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1696d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1696d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1696d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1696dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1696dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1696e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1696E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1696E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1696E0u;
        // 0x1696e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1696E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1696E8u;
label_1696e8:
    // 0x1696e8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1696e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1696ec: 0x2c850010  sltiu       $a1, $a0, 0x10
    ctx->pc = 0x1696ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1696f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1696f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1696f4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1696F4u;
    {
        const bool branch_taken_0x1696f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1696F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1696F4u;
        // 0x1696f8: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1696f4) {
            ctx->pc = 0x16970Cu;
            goto label_16970c;
        }
    }
    ctx->pc = 0x1696FCu;
    // 0x1696fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1696fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x169700: 0x3c010037  lui         $at, 0x37
    ctx->pc = 0x169700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)55 << 16));
    // 0x169704: 0x24218080  addiu       $at, $at, -0x7F80
    ctx->pc = 0x169704u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 4294934656));
    // 0x169708: 0x221021  addu        $v0, $at, $v0
    ctx->pc = 0x169708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
label_16970c:
    // 0x16970c: 0x3e00008  jr          $ra
    ctx->pc = 0x16970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169714u;
    // 0x169714: 0x0  nop
    ctx->pc = 0x169714u;
    // NOP
    // 0x169718: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x169718u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x16971c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x16971cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x169720: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x169720u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x169724: 0x3e00008  jr          $ra
    ctx->pc = 0x169724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169724u;
        // 0x169728: 0xac800028  sw          $zero, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16972Cu;
    // 0x16972c: 0x0  nop
    ctx->pc = 0x16972cu;
    // NOP
    ctx->pc = 0x169730u;
}
