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

// Function: sub_002870F0
// Address: 0x2870f0 - 0x287210
void sub_002870F0_0x2870f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002870F0_0x2870f0");
#endif

    switch (ctx->pc) {
        case 0x287118u: goto label_287118;
        case 0x287150u: goto label_287150;
        case 0x287180u: goto label_287180;
        case 0x287194u: goto label_287194;
        case 0x28719cu: goto label_28719c;
        case 0x2871f4u: goto label_2871f4;
        case 0x2871fcu: goto label_2871fc;
        default: break;
    }

    ctx->pc = 0x2870f0u;

    // 0x2870f0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2870f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2870f4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2870f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2870f8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2870F8u;
    {
        const bool branch_taken_0x2870f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2870f8) {
            ctx->pc = 0x2870FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2870F8u;
            // 0x2870fc: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287104u;
            goto label_287104;
        }
    }
    ctx->pc = 0x287100u;
    // 0x287100: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287100u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287104:
    // 0x287104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287108: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287108u;
    {
        const bool branch_taken_0x287108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x287108) {
            ctx->pc = 0x287118u;
            goto label_287118;
        }
    }
    ctx->pc = 0x287110u;
    // 0x287110: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x287110u;
    {
        const bool branch_taken_0x287110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287110u;
        // 0x287114: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287110) {
            ctx->pc = 0x287150u;
            goto label_287150;
        }
    }
    ctx->pc = 0x287118u;
label_287118:
    // 0x287118: 0x480001e  bltz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x287118u;
    {
        const bool branch_taken_0x287118 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x287118) {
            ctx->pc = 0x287194u;
            goto label_287194;
        }
    }
    ctx->pc = 0x287120u;
    // 0x287120: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x287120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x287124: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x287124u;
    {
        const bool branch_taken_0x287124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x287124) {
            ctx->pc = 0x287194u;
            goto label_287194;
        }
    }
    ctx->pc = 0x28712Cu;
    // 0x28712c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28712cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x287130: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x287134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x287138: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x28713c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x28713cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x287140: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x287140u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x287144: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x287144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x287148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x287148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28714c: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x28714cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_287150:
    // 0x287150: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x287150u;
    {
        const bool branch_taken_0x287150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287150) {
            ctx->pc = 0x28719Cu;
            goto label_28719c;
        }
    }
    ctx->pc = 0x287158u;
    // 0x287158: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x287158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x28715c: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x28715Cu;
    {
        const bool branch_taken_0x28715c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28715c) {
            ctx->pc = 0x287160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28715Cu;
            // 0x287160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287180u;
            goto label_287180;
        }
    }
    ctx->pc = 0x287164u;
    // 0x287164: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x287164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x287168: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x287168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x28716c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x28716cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x287170: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x287170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x287174: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x287174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x287178: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x287178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28717c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x28717cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_287180:
    // 0x287180: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287180u;
    {
        const bool branch_taken_0x287180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287180) {
            ctx->pc = 0x287184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287180u;
            // 0x287184: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28718Cu;
            goto label_28718c;
        }
    }
    ctx->pc = 0x287188u;
    // 0x287188: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28718c:
    // 0x28718c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x28718Cu;
    {
        const bool branch_taken_0x28718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28718c) {
            ctx->pc = 0x2871FCu;
            goto label_2871fc;
        }
    }
    ctx->pc = 0x287194u;
label_287194:
    // 0x287194: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x287194u;
    {
        const bool branch_taken_0x287194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287194u;
        // 0x287198: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287194) {
            ctx->pc = 0x287150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_287150;
        }
    }
    ctx->pc = 0x28719Cu;
label_28719c:
    // 0x28719c: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x28719Cu;
    {
        const bool branch_taken_0x28719c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x28719c) {
            ctx->pc = 0x2871F4u;
            goto label_2871f4;
        }
    }
    ctx->pc = 0x2871A4u;
    // 0x2871a4: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2871a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2871a8: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2871a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2871ac: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2871ACu;
    {
        const bool branch_taken_0x2871ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2871ac) {
            ctx->pc = 0x2871B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2871ACu;
            // 0x2871b0: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2871B8u;
            goto label_2871b8;
        }
    }
    ctx->pc = 0x2871B4u;
    // 0x2871b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2871b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2871b8:
    // 0x2871b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2871b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2871bc: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2871BCu;
    {
        const bool branch_taken_0x2871bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2871bc) {
            ctx->pc = 0x2871C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2871BCu;
            // 0x2871c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2871CCu;
            goto label_2871cc;
        }
    }
    ctx->pc = 0x2871C4u;
    // 0x2871c4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2871c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2871c8: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x2871c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_2871cc:
    // 0x2871cc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2871CCu;
    {
        const bool branch_taken_0x2871cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2871cc) {
            ctx->pc = 0x2871F4u;
            goto label_2871f4;
        }
    }
    ctx->pc = 0x2871D4u;
    // 0x2871d4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2871d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2871d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2871d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2871dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2871dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2871e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2871e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2871e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2871e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2871e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2871e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2871ec: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2871ECu;
    {
        const bool branch_taken_0x2871ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2871F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2871ECu;
        // 0x2871f0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2871ec) {
            ctx->pc = 0x287180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_287180;
        }
    }
    ctx->pc = 0x2871F4u;
label_2871f4:
    // 0x2871f4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2871F4u;
    {
        const bool branch_taken_0x2871f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2871F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2871F4u;
        // 0x2871f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2871f4) {
            ctx->pc = 0x287180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_287180;
        }
    }
    ctx->pc = 0x2871FCu;
label_2871fc:
    // 0x2871fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2871FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2871FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287204u;
    // 0x287204: 0x0  nop
    ctx->pc = 0x287204u;
    // NOP
    // 0x287208: 0x0  nop
    ctx->pc = 0x287208u;
    // NOP
    // 0x28720c: 0x0  nop
    ctx->pc = 0x28720cu;
    // NOP
    ctx->pc = 0x287210u;
}
