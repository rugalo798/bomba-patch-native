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

// Function: sub_00246B30
// Address: 0x246b30 - 0x246e60
void sub_00246B30_0x246b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246B30_0x246b30");
#endif

    switch (ctx->pc) {
        case 0x246b58u: goto label_246b58;
        case 0x246b78u: goto label_246b78;
        case 0x246b98u: goto label_246b98;
        case 0x246bb8u: goto label_246bb8;
        case 0x246bd8u: goto label_246bd8;
        case 0x246bf8u: goto label_246bf8;
        case 0x246c18u: goto label_246c18;
        case 0x246c38u: goto label_246c38;
        case 0x246c58u: goto label_246c58;
        case 0x246c78u: goto label_246c78;
        case 0x246c98u: goto label_246c98;
        case 0x246cb8u: goto label_246cb8;
        case 0x246cd8u: goto label_246cd8;
        case 0x246cf8u: goto label_246cf8;
        case 0x246d18u: goto label_246d18;
        case 0x246d38u: goto label_246d38;
        case 0x246d58u: goto label_246d58;
        case 0x246d78u: goto label_246d78;
        case 0x246d98u: goto label_246d98;
        case 0x246db8u: goto label_246db8;
        case 0x246dd8u: goto label_246dd8;
        case 0x246df8u: goto label_246df8;
        case 0x246e18u: goto label_246e18;
        case 0x246e38u: goto label_246e38;
        default: break;
    }

    ctx->pc = 0x246b30u;

    // 0x246b30: 0x2ca10019  sltiu       $at, $a1, 0x19
    ctx->pc = 0x246b30u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x246b34: 0x102000c7  beqz        $at, . + 4 + (0xC7 << 2)
    ctx->pc = 0x246B34u;
    {
        const bool branch_taken_0x246b34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x246b34) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246B3Cu;
    // 0x246b3c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x246b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x246b40: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x246b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x246b44: 0x24a59bc0  addiu       $a1, $a1, -0x6440
    ctx->pc = 0x246b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941632));
    // 0x246b48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x246b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x246b4c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x246b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x246b50: 0x600008  jr          $v1
    ctx->pc = 0x246B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x246B58u: goto label_246b58;
            case 0x246B78u: goto label_246b78;
            case 0x246B98u: goto label_246b98;
            case 0x246BB8u: goto label_246bb8;
            case 0x246BD8u: goto label_246bd8;
            case 0x246BF8u: goto label_246bf8;
            case 0x246C18u: goto label_246c18;
            case 0x246C38u: goto label_246c38;
            case 0x246C58u: goto label_246c58;
            case 0x246C78u: goto label_246c78;
            case 0x246C98u: goto label_246c98;
            case 0x246CB8u: goto label_246cb8;
            case 0x246CD8u: goto label_246cd8;
            case 0x246CF8u: goto label_246cf8;
            case 0x246D18u: goto label_246d18;
            case 0x246D38u: goto label_246d38;
            case 0x246D58u: goto label_246d58;
            case 0x246D78u: goto label_246d78;
            case 0x246D98u: goto label_246d98;
            case 0x246DB8u: goto label_246db8;
            case 0x246DD8u: goto label_246dd8;
            case 0x246DF8u: goto label_246df8;
            case 0x246E18u: goto label_246e18;
            case 0x246E38u: goto label_246e38;
            case 0x246E54u: goto label_246e54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x246B58u;
label_246b58:
    // 0x246b58: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246b58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246b5c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246b60: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246b64: 0x24633994  addiu       $v1, $v1, 0x3994
    ctx->pc = 0x246b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14740));
    // 0x246b68: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246b68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246b6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246b70: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x246B70u;
    {
        const bool branch_taken_0x246b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B70u;
        // 0x246b74: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b70) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246B78u;
label_246b78:
    // 0x246b78: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246b78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246b7c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246b80: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246b80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246b84: 0x24633990  addiu       $v1, $v1, 0x3990
    ctx->pc = 0x246b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14736));
    // 0x246b88: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246b8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246b90: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x246B90u;
    {
        const bool branch_taken_0x246b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B90u;
        // 0x246b94: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b90) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246B98u;
label_246b98:
    // 0x246b98: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246b98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246b9c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246ba0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246ba4: 0x246339c8  addiu       $v1, $v1, 0x39C8
    ctx->pc = 0x246ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14792));
    // 0x246ba8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246bac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246bb0: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x246BB0u;
    {
        const bool branch_taken_0x246bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246BB0u;
        // 0x246bb4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246bb0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246BB8u;
label_246bb8:
    // 0x246bb8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246bbc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246bc0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246bc4: 0x246339cc  addiu       $v1, $v1, 0x39CC
    ctx->pc = 0x246bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14796));
    // 0x246bc8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246bcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246bd0: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x246BD0u;
    {
        const bool branch_taken_0x246bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246BD0u;
        // 0x246bd4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246bd0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246BD8u;
label_246bd8:
    // 0x246bd8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246bdc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246be0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246be4: 0x246339c0  addiu       $v1, $v1, 0x39C0
    ctx->pc = 0x246be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14784));
    // 0x246be8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246be8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246bec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246bf0: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x246BF0u;
    {
        const bool branch_taken_0x246bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246BF0u;
        // 0x246bf4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246bf0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246BF8u;
label_246bf8:
    // 0x246bf8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246bfc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246c00: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246c04: 0x246339c4  addiu       $v1, $v1, 0x39C4
    ctx->pc = 0x246c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14788));
    // 0x246c08: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246c08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246c0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246c10: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x246C10u;
    {
        const bool branch_taken_0x246c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C10u;
        // 0x246c14: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c10) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246C18u;
label_246c18:
    // 0x246c18: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246c18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246c1c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246c20: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246c24: 0x246339b8  addiu       $v1, $v1, 0x39B8
    ctx->pc = 0x246c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14776));
    // 0x246c28: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246c28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246c2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246c30: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x246C30u;
    {
        const bool branch_taken_0x246c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C30u;
        // 0x246c34: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c30) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246C38u;
label_246c38:
    // 0x246c38: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246c38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246c3c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246c40: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246c44: 0x246339d4  addiu       $v1, $v1, 0x39D4
    ctx->pc = 0x246c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14804));
    // 0x246c48: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246c4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246c50: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x246C50u;
    {
        const bool branch_taken_0x246c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C50u;
        // 0x246c54: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c50) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246C58u;
label_246c58:
    // 0x246c58: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246c58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246c5c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246c60: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246c60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246c64: 0x246339a4  addiu       $v1, $v1, 0x39A4
    ctx->pc = 0x246c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14756));
    // 0x246c68: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246c68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246c6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246c70: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x246C70u;
    {
        const bool branch_taken_0x246c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C70u;
        // 0x246c74: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c70) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246C78u;
label_246c78:
    // 0x246c78: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246c78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246c7c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246c80: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246c84: 0x246339d0  addiu       $v1, $v1, 0x39D0
    ctx->pc = 0x246c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14800));
    // 0x246c88: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246c88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246c8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246c90: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x246C90u;
    {
        const bool branch_taken_0x246c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C90u;
        // 0x246c94: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c90) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246C98u;
label_246c98:
    // 0x246c98: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246c98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246c9c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246ca0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246ca4: 0x246339d8  addiu       $v1, $v1, 0x39D8
    ctx->pc = 0x246ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14808));
    // 0x246ca8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246cb0: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x246CB0u;
    {
        const bool branch_taken_0x246cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CB0u;
        // 0x246cb4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246cb0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246CB8u;
label_246cb8:
    // 0x246cb8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246cbc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246cc0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246cc4: 0x24633998  addiu       $v1, $v1, 0x3998
    ctx->pc = 0x246cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14744));
    // 0x246cc8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246ccc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246cd0: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x246CD0u;
    {
        const bool branch_taken_0x246cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CD0u;
        // 0x246cd4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246cd0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246CD8u;
label_246cd8:
    // 0x246cd8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246cdc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246ce0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246ce4: 0x246339b0  addiu       $v1, $v1, 0x39B0
    ctx->pc = 0x246ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14768));
    // 0x246ce8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246cec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246cf0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x246CF0u;
    {
        const bool branch_taken_0x246cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CF0u;
        // 0x246cf4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246cf0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246CF8u;
label_246cf8:
    // 0x246cf8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246cfc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246d00: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246d00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246d04: 0x246339a8  addiu       $v1, $v1, 0x39A8
    ctx->pc = 0x246d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14760));
    // 0x246d08: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246d0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246d10: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x246D10u;
    {
        const bool branch_taken_0x246d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D10u;
        // 0x246d14: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d10) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246D18u;
label_246d18:
    // 0x246d18: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246d18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246d1c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246d20: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246d24: 0x246339dc  addiu       $v1, $v1, 0x39DC
    ctx->pc = 0x246d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14812));
    // 0x246d28: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246d28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246d2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246d30: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x246D30u;
    {
        const bool branch_taken_0x246d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D30u;
        // 0x246d34: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d30) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246D38u;
label_246d38:
    // 0x246d38: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246d38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246d3c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246d40: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246d40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246d44: 0x246339e0  addiu       $v1, $v1, 0x39E0
    ctx->pc = 0x246d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14816));
    // 0x246d48: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246d48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246d4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246d50: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x246D50u;
    {
        const bool branch_taken_0x246d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D50u;
        // 0x246d54: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d50) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246D58u;
label_246d58:
    // 0x246d58: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246d58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246d5c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246d60: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246d60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246d64: 0x246339e4  addiu       $v1, $v1, 0x39E4
    ctx->pc = 0x246d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14820));
    // 0x246d68: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246d68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246d6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246d70: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x246D70u;
    {
        const bool branch_taken_0x246d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D70u;
        // 0x246d74: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d70) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246D78u;
label_246d78:
    // 0x246d78: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246d7c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246d80: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246d84: 0x246339e8  addiu       $v1, $v1, 0x39E8
    ctx->pc = 0x246d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14824));
    // 0x246d88: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246d88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246d8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246d90: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x246D90u;
    {
        const bool branch_taken_0x246d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D90u;
        // 0x246d94: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246d90) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246D98u;
label_246d98:
    // 0x246d98: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246d98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246d9c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246da0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246da4: 0x246339ec  addiu       $v1, $v1, 0x39EC
    ctx->pc = 0x246da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14828));
    // 0x246da8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246da8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246dac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246db0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x246DB0u;
    {
        const bool branch_taken_0x246db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DB0u;
        // 0x246db4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246db0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246DB8u;
label_246db8:
    // 0x246db8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246db8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246dbc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246dc0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246dc4: 0x246339f0  addiu       $v1, $v1, 0x39F0
    ctx->pc = 0x246dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14832));
    // 0x246dc8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246dcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246dd0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x246DD0u;
    {
        const bool branch_taken_0x246dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DD0u;
        // 0x246dd4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246dd0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246DD8u;
label_246dd8:
    // 0x246dd8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246ddc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246de0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246de0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246de4: 0x246339f4  addiu       $v1, $v1, 0x39F4
    ctx->pc = 0x246de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14836));
    // 0x246de8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246de8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246dec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246df0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x246DF0u;
    {
        const bool branch_taken_0x246df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DF0u;
        // 0x246df4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246df0) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246DF8u;
label_246df8:
    // 0x246df8: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246df8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246dfc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246e00: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246e00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246e04: 0x246339f8  addiu       $v1, $v1, 0x39F8
    ctx->pc = 0x246e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14840));
    // 0x246e08: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246e0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246e10: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x246E10u;
    {
        const bool branch_taken_0x246e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E10u;
        // 0x246e14: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e10) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246E18u;
label_246e18:
    // 0x246e18: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246e1c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246e20: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246e20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246e24: 0x246339b4  addiu       $v1, $v1, 0x39B4
    ctx->pc = 0x246e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14772));
    // 0x246e28: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246e28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246e2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246e30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x246E30u;
    {
        const bool branch_taken_0x246e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E30u;
        // 0x246e34: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e30) {
            ctx->pc = 0x246E54u;
            goto label_246e54;
        }
    }
    ctx->pc = 0x246E38u;
label_246e38:
    // 0x246e38: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x246e38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x246e3c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x246e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x246e40: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x246e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x246e44: 0x246339bc  addiu       $v1, $v1, 0x39BC
    ctx->pc = 0x246e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14780));
    // 0x246e48: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246e48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x246e4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x246e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246e50: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x246e50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_246e54:
    // 0x246e54: 0x3e00008  jr          $ra
    ctx->pc = 0x246E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246E5Cu;
    // 0x246e5c: 0x0  nop
    ctx->pc = 0x246e5cu;
    // NOP
    ctx->pc = 0x246e60u;
}
