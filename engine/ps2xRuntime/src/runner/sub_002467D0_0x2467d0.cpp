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

// Function: sub_002467D0
// Address: 0x2467d0 - 0x246b30
void sub_002467D0_0x2467d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002467D0_0x2467d0");
#endif

    switch (ctx->pc) {
        case 0x2467f8u: goto label_2467f8;
        case 0x246818u: goto label_246818;
        case 0x246838u: goto label_246838;
        case 0x246858u: goto label_246858;
        case 0x246878u: goto label_246878;
        case 0x246898u: goto label_246898;
        case 0x2468b8u: goto label_2468b8;
        case 0x2468d8u: goto label_2468d8;
        case 0x2468f8u: goto label_2468f8;
        case 0x246918u: goto label_246918;
        case 0x246938u: goto label_246938;
        case 0x246958u: goto label_246958;
        case 0x246978u: goto label_246978;
        case 0x246998u: goto label_246998;
        case 0x2469b8u: goto label_2469b8;
        case 0x2469d8u: goto label_2469d8;
        case 0x2469f8u: goto label_2469f8;
        case 0x246a18u: goto label_246a18;
        case 0x246a38u: goto label_246a38;
        case 0x246a58u: goto label_246a58;
        case 0x246a78u: goto label_246a78;
        case 0x246a98u: goto label_246a98;
        case 0x246ab8u: goto label_246ab8;
        case 0x246ad8u: goto label_246ad8;
        case 0x246af8u: goto label_246af8;
        case 0x246b18u: goto label_246b18;
        default: break;
    }

    ctx->pc = 0x2467d0u;

    // 0x2467d0: 0x2ca10019  sltiu       $at, $a1, 0x19
    ctx->pc = 0x2467d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x2467d4: 0x102000d0  beqz        $at, . + 4 + (0xD0 << 2)
    ctx->pc = 0x2467D4u;
    {
        const bool branch_taken_0x2467d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2467d4) {
            ctx->pc = 0x246B18u;
            goto label_246b18;
        }
    }
    ctx->pc = 0x2467DCu;
    // 0x2467dc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2467dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2467e0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2467e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2467e4: 0x24639b50  addiu       $v1, $v1, -0x64B0
    ctx->pc = 0x2467e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941520));
    // 0x2467e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2467e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2467ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2467ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2467f0: 0x400008  jr          $v0
    ctx->pc = 0x2467F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2467F8u: goto label_2467f8;
            case 0x246818u: goto label_246818;
            case 0x246838u: goto label_246838;
            case 0x246858u: goto label_246858;
            case 0x246878u: goto label_246878;
            case 0x246898u: goto label_246898;
            case 0x2468B8u: goto label_2468b8;
            case 0x2468D8u: goto label_2468d8;
            case 0x2468F8u: goto label_2468f8;
            case 0x246918u: goto label_246918;
            case 0x246938u: goto label_246938;
            case 0x246958u: goto label_246958;
            case 0x246978u: goto label_246978;
            case 0x246998u: goto label_246998;
            case 0x2469B8u: goto label_2469b8;
            case 0x2469D8u: goto label_2469d8;
            case 0x2469F8u: goto label_2469f8;
            case 0x246A18u: goto label_246a18;
            case 0x246A38u: goto label_246a38;
            case 0x246A58u: goto label_246a58;
            case 0x246A78u: goto label_246a78;
            case 0x246A98u: goto label_246a98;
            case 0x246AB8u: goto label_246ab8;
            case 0x246AD8u: goto label_246ad8;
            case 0x246AF8u: goto label_246af8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2467F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2467F8u;
label_2467f8:
    // 0x2467f8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2467f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2467fc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2467fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246800: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246800u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246804: 0x24423994  addiu       $v0, $v0, 0x3994
    ctx->pc = 0x246804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14740));
    // 0x246808: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24680c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24680cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246810: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x246810u;
    {
        const bool branch_taken_0x246810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246810u;
        // 0x246814: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246810) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246818u;
label_246818:
    // 0x246818: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24681c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24681cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246820: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246820u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246824: 0x24423990  addiu       $v0, $v0, 0x3990
    ctx->pc = 0x246824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14736));
    // 0x246828: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24682c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246830: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x246830u;
    {
        const bool branch_taken_0x246830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246830u;
        // 0x246834: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246830) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246838u;
label_246838:
    // 0x246838: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24683c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24683cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246840: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246840u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246844: 0x244239c8  addiu       $v0, $v0, 0x39C8
    ctx->pc = 0x246844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14792));
    // 0x246848: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24684c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246850: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x246850u;
    {
        const bool branch_taken_0x246850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246850u;
        // 0x246854: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246850) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246858u;
label_246858:
    // 0x246858: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24685c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24685cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246860: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246860u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246864: 0x244239cc  addiu       $v0, $v0, 0x39CC
    ctx->pc = 0x246864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14796));
    // 0x246868: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24686c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24686cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246870: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x246870u;
    {
        const bool branch_taken_0x246870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246870u;
        // 0x246874: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246870) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246878u;
label_246878:
    // 0x246878: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24687c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24687cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246880: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246880u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246884: 0x244239c0  addiu       $v0, $v0, 0x39C0
    ctx->pc = 0x246884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x246888: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24688c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24688cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246890: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x246890u;
    {
        const bool branch_taken_0x246890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246890u;
        // 0x246894: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246890) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246898u;
label_246898:
    // 0x246898: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24689c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24689cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2468a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2468a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2468a4: 0x244239c4  addiu       $v0, $v0, 0x39C4
    ctx->pc = 0x2468a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14788));
    // 0x2468a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2468a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2468ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2468acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2468b0: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2468B0u;
    {
        const bool branch_taken_0x2468b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2468B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468B0u;
        // 0x2468b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2468b0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x2468B8u;
label_2468b8:
    // 0x2468b8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2468b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2468bc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2468bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2468c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2468c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2468c4: 0x244239b8  addiu       $v0, $v0, 0x39B8
    ctx->pc = 0x2468c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14776));
    // 0x2468c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2468c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2468cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2468ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2468d0: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x2468D0u;
    {
        const bool branch_taken_0x2468d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2468D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468D0u;
        // 0x2468d4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2468d0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x2468D8u;
label_2468d8:
    // 0x2468d8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2468d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2468dc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2468dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2468e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2468e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2468e4: 0x244239a0  addiu       $v0, $v0, 0x39A0
    ctx->pc = 0x2468e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14752));
    // 0x2468e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2468e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2468ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2468ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2468f0: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x2468F0u;
    {
        const bool branch_taken_0x2468f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2468F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468F0u;
        // 0x2468f4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2468f0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x2468F8u;
label_2468f8:
    // 0x2468f8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2468f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2468fc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2468fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246900: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246904: 0x244239d4  addiu       $v0, $v0, 0x39D4
    ctx->pc = 0x246904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14804));
    // 0x246908: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24690c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24690cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246910: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x246910u;
    {
        const bool branch_taken_0x246910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246910u;
        // 0x246914: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246910) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246918u;
label_246918:
    // 0x246918: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24691c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24691cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246920: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246920u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246924: 0x244239a4  addiu       $v0, $v0, 0x39A4
    ctx->pc = 0x246924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14756));
    // 0x246928: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24692c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24692cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246930: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x246930u;
    {
        const bool branch_taken_0x246930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246930u;
        // 0x246934: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246930) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246938u;
label_246938:
    // 0x246938: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24693c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24693cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246940: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246940u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246944: 0x244239d0  addiu       $v0, $v0, 0x39D0
    ctx->pc = 0x246944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14800));
    // 0x246948: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24694c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24694cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246950: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x246950u;
    {
        const bool branch_taken_0x246950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246950u;
        // 0x246954: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246950) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246958u;
label_246958:
    // 0x246958: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24695c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24695cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246960: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246960u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246964: 0x244239d8  addiu       $v0, $v0, 0x39D8
    ctx->pc = 0x246964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14808));
    // 0x246968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24696c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24696cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246970: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x246970u;
    {
        const bool branch_taken_0x246970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246970u;
        // 0x246974: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246970) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246978u;
label_246978:
    // 0x246978: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24697c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24697cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246980: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246980u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246984: 0x24423998  addiu       $v0, $v0, 0x3998
    ctx->pc = 0x246984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14744));
    // 0x246988: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24698c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24698cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246990: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x246990u;
    {
        const bool branch_taken_0x246990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246990u;
        // 0x246994: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246990) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246998u;
label_246998:
    // 0x246998: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24699c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24699cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2469a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2469a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2469a4: 0x244239b0  addiu       $v0, $v0, 0x39B0
    ctx->pc = 0x2469a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14768));
    // 0x2469a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2469a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2469ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2469acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2469b0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2469B0u;
    {
        const bool branch_taken_0x2469b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2469B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469B0u;
        // 0x2469b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2469b0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x2469B8u;
label_2469b8:
    // 0x2469b8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2469b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2469bc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2469bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2469c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2469c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2469c4: 0x244239a8  addiu       $v0, $v0, 0x39A8
    ctx->pc = 0x2469c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14760));
    // 0x2469c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2469c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2469cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2469ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2469d0: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2469D0u;
    {
        const bool branch_taken_0x2469d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2469D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469D0u;
        // 0x2469d4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2469d0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x2469D8u;
label_2469d8:
    // 0x2469d8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2469d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2469dc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2469dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2469e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2469e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2469e4: 0x244239dc  addiu       $v0, $v0, 0x39DC
    ctx->pc = 0x2469e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14812));
    // 0x2469e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2469e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2469ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2469ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2469f0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2469F0u;
    {
        const bool branch_taken_0x2469f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2469F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469F0u;
        // 0x2469f4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2469f0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x2469F8u;
label_2469f8:
    // 0x2469f8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2469f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2469fc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2469fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246a00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246a04: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x246a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x246a08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246a0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246a10: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x246A10u;
    {
        const bool branch_taken_0x246a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A10u;
        // 0x246a14: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a10) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246A18u;
label_246a18:
    // 0x246a18: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246a1c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246a20: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246a24: 0x244239e4  addiu       $v0, $v0, 0x39E4
    ctx->pc = 0x246a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14820));
    // 0x246a28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246a2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246a30: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x246A30u;
    {
        const bool branch_taken_0x246a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A30u;
        // 0x246a34: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a30) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246A38u;
label_246a38:
    // 0x246a38: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246a3c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246a40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246a44: 0x244239e8  addiu       $v0, $v0, 0x39E8
    ctx->pc = 0x246a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14824));
    // 0x246a48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246a4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246a50: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x246A50u;
    {
        const bool branch_taken_0x246a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A50u;
        // 0x246a54: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a50) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246A58u;
label_246a58:
    // 0x246a58: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246a5c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246a60: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246a64: 0x244239ec  addiu       $v0, $v0, 0x39EC
    ctx->pc = 0x246a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14828));
    // 0x246a68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246a70: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x246A70u;
    {
        const bool branch_taken_0x246a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A70u;
        // 0x246a74: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a70) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246A78u;
label_246a78:
    // 0x246a78: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246a7c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246a80: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246a84: 0x244239f0  addiu       $v0, $v0, 0x39F0
    ctx->pc = 0x246a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14832));
    // 0x246a88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246a8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246a90: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x246A90u;
    {
        const bool branch_taken_0x246a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A90u;
        // 0x246a94: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a90) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246A98u;
label_246a98:
    // 0x246a98: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246a9c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246aa0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246aa4: 0x244239f4  addiu       $v0, $v0, 0x39F4
    ctx->pc = 0x246aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14836));
    // 0x246aa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246aac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246ab0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x246AB0u;
    {
        const bool branch_taken_0x246ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246AB0u;
        // 0x246ab4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246ab0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246AB8u;
label_246ab8:
    // 0x246ab8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246abc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246ac0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246ac4: 0x244239f8  addiu       $v0, $v0, 0x39F8
    ctx->pc = 0x246ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14840));
    // 0x246ac8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246acc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246ad0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x246AD0u;
    {
        const bool branch_taken_0x246ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246AD0u;
        // 0x246ad4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246ad0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246AD8u;
label_246ad8:
    // 0x246ad8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246adc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246ae0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246ae4: 0x244239b4  addiu       $v0, $v0, 0x39B4
    ctx->pc = 0x246ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14772));
    // 0x246ae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246aec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246af0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x246AF0u;
    {
        const bool branch_taken_0x246af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246AF0u;
        // 0x246af4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246af0) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246AF8u;
label_246af8:
    // 0x246af8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x246af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246afc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246b00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x246b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246b04: 0x244239bc  addiu       $v0, $v0, 0x39BC
    ctx->pc = 0x246b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14780));
    // 0x246b08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x246b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246b0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246b10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x246B10u;
    {
        const bool branch_taken_0x246b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B10u;
        // 0x246b14: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b10) {
            ctx->pc = 0x246B1Cu;
            goto label_246b1c;
        }
    }
    ctx->pc = 0x246B18u;
label_246b18:
    // 0x246b18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x246b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_246b1c:
    // 0x246b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x246B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246B24u;
    // 0x246b24: 0x0  nop
    ctx->pc = 0x246b24u;
    // NOP
    // 0x246b28: 0x0  nop
    ctx->pc = 0x246b28u;
    // NOP
    // 0x246b2c: 0x0  nop
    ctx->pc = 0x246b2cu;
    // NOP
    ctx->pc = 0x246b30u;
}
