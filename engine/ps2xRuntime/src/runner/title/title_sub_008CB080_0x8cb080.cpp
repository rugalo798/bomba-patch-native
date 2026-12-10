#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CB080
// Address: 0x8cb080 - 0x8cb208
void title_sub_008CB080_0x8cb080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CB080_0x8cb080");
#endif

    switch (ctx->pc) {
        case 0x8cb0b0u: goto label_8cb0b0;
        case 0x8cb0d0u: goto label_8cb0d0;
        case 0x8cb114u: goto label_8cb114;
        case 0x8cb118u: goto label_8cb118;
        case 0x8cb128u: goto label_8cb128;
        case 0x8cb17cu: goto label_8cb17c;
        case 0x8cb198u: goto label_8cb198;
        case 0x8cb1a0u: goto label_8cb1a0;
        case 0x8cb1b4u: goto label_8cb1b4;
        case 0x8cb1d4u: goto label_8cb1d4;
        case 0x8cb1fcu: goto label_8cb1fc;
        default: break;
    }

    ctx->pc = 0x8cb080u;

    // 0x8cb080: 0x8c830184  lw          $v1, 0x184($a0)
    ctx->pc = 0x8cb080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x8cb084: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cb084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb088: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x8CB088u;
    {
        const bool branch_taken_0x8cb088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cb088) {
            ctx->pc = 0x8CB1A0u;
            goto label_8cb1a0;
        }
    }
    ctx->pc = 0x8CB090u;
    // 0x8cb090: 0x8c820188  lw          $v0, 0x188($a0)
    ctx->pc = 0x8cb090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 392)));
    // 0x8cb094: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x8CB094u;
    {
        const bool branch_taken_0x8cb094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb094) {
            ctx->pc = 0x8CB098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB094u;
            // 0x8cb098: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB128u;
            goto label_8cb128;
        }
    }
    ctx->pc = 0x8CB09Cu;
    // 0x8cb09c: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB09Cu;
    {
        const bool branch_taken_0x8cb09c = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x8CB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB09Cu;
        // 0x8cb0a0: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb09c) {
            ctx->pc = 0x8CB0B0u;
            goto label_8cb0b0;
        }
    }
    ctx->pc = 0x8CB0A4u;
    // 0x8cb0a4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x8cb0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8cb0a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB0A8u;
    {
        const bool branch_taken_0x8cb0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB0A8u;
        // 0x8cb0ac: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb0a8) {
            ctx->pc = 0x8CB0B4u;
            goto label_8cb0b4;
        }
    }
    ctx->pc = 0x8CB0B0u;
label_8cb0b0:
    // 0x8cb0b0: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x8cb0b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_8cb0b4:
    // 0x8cb0b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb0b8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8cb0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x8cb0bc: 0x19000004  blez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB0BCu;
    {
        const bool branch_taken_0x8cb0bc = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x8CB0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB0BCu;
        // 0x8cb0c0: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb0bc) {
            ctx->pc = 0x8CB0D0u;
            goto label_8cb0d0;
        }
    }
    ctx->pc = 0x8CB0C4u;
    // 0x8cb0c4: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x8cb0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x8cb0c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB0C8u;
    {
        const bool branch_taken_0x8cb0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB0C8u;
        // 0x8cb0cc: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb0c8) {
            ctx->pc = 0x8CB0D4u;
            goto label_8cb0d4;
        }
    }
    ctx->pc = 0x8CB0D0u;
label_8cb0d0:
    // 0x8cb0d0: 0x81043  sra         $v0, $t0, 1
    ctx->pc = 0x8cb0d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
label_8cb0d4:
    // 0x8cb0d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb0d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8cb0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8cb0dc: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x8cb0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x8cb0e0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x8cb0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x8cb0e4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x8cb0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8cb0e8: 0x18e00002  blez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB0E8u;
    {
        const bool branch_taken_0x8cb0e8 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x8CB0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB0E8u;
        // 0x8cb0ec: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb0e8) {
            ctx->pc = 0x8CB0F4u;
            goto label_8cb0f4;
        }
    }
    ctx->pc = 0x8CB0F0u;
    // 0x8cb0f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cb0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8cb0f4:
    // 0x8cb0f4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb0f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb0f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb0fc: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8cb0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x8cb100: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x8cb100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x8cb104: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x8cb104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8cb108: 0x19000002  blez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB108u;
    {
        const bool branch_taken_0x8cb108 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x8CB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB108u;
        // 0x8cb10c: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb108) {
            ctx->pc = 0x8CB114u;
            goto label_8cb114;
        }
    }
    ctx->pc = 0x8CB110u;
    // 0x8cb110: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cb110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8cb114:
    // 0x8cb114: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb114u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_8cb118:
    // 0x8cb118: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x8cb118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8cb11c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cb11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8cb120: 0x3e00008  jr          $ra
    ctx->pc = 0x8CB120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CB124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB120u;
        // 0x8cb124: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CB128u;
label_8cb128:
    // 0x8cb128: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8cb128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cb12c: 0x18e00002  blez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB12Cu;
    {
        const bool branch_taken_0x8cb12c = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x8CB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB12Cu;
        // 0x8cb130: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb12c) {
            ctx->pc = 0x8CB138u;
            goto label_8cb138;
        }
    }
    ctx->pc = 0x8CB134u;
    // 0x8cb134: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cb134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8cb138:
    // 0x8cb138: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb138u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb13c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb140: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8cb140u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x8cb144: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x8cb144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x8cb148: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x8cb148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8cb14c: 0x19000002  blez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB14Cu;
    {
        const bool branch_taken_0x8cb14c = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x8CB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB14Cu;
        // 0x8cb150: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb14c) {
            ctx->pc = 0x8CB158u;
            goto label_8cb158;
        }
    }
    ctx->pc = 0x8CB154u;
    // 0x8cb154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cb154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8cb158:
    // 0x8cb158: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb158u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb160: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8cb160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8cb164: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x8cb164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x8cb168: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB168u;
    {
        const bool branch_taken_0x8cb168 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x8CB16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB168u;
        // 0x8cb16c: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb168) {
            ctx->pc = 0x8CB17Cu;
            goto label_8cb17c;
        }
    }
    ctx->pc = 0x8CB170u;
    // 0x8cb170: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x8cb170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8cb174: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB174u;
    {
        const bool branch_taken_0x8cb174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB174u;
        // 0x8cb178: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb174) {
            ctx->pc = 0x8CB180u;
            goto label_8cb180;
        }
    }
    ctx->pc = 0x8CB17Cu;
label_8cb17c:
    // 0x8cb17c: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x8cb17cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_8cb180:
    // 0x8cb180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb184: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8cb184u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x8cb188: 0x19000003  blez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB188u;
    {
        const bool branch_taken_0x8cb188 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x8CB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB188u;
        // 0x8cb18c: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb188) {
            ctx->pc = 0x8CB198u;
            goto label_8cb198;
        }
    }
    ctx->pc = 0x8CB190u;
    // 0x8cb190: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x8CB190u;
    {
        const bool branch_taken_0x8cb190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB190u;
        // 0x8cb194: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb190) {
            ctx->pc = 0x8CB114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb114;
        }
    }
    ctx->pc = 0x8CB198u;
label_8cb198:
    // 0x8cb198: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x8CB198u;
    {
        const bool branch_taken_0x8cb198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB198u;
        // 0x8cb19c: 0x81043  sra         $v0, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb198) {
            ctx->pc = 0x8CB118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb118;
        }
    }
    ctx->pc = 0x8CB1A0u;
label_8cb1a0:
    // 0x8cb1a0: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB1A0u;
    {
        const bool branch_taken_0x8cb1a0 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x8CB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1A0u;
        // 0x8cb1a4: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb1a0) {
            ctx->pc = 0x8CB1B4u;
            goto label_8cb1b4;
        }
    }
    ctx->pc = 0x8CB1A8u;
    // 0x8cb1a8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x8cb1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8cb1ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB1ACu;
    {
        const bool branch_taken_0x8cb1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1ACu;
        // 0x8cb1b0: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb1ac) {
            ctx->pc = 0x8CB1B8u;
            goto label_8cb1b8;
        }
    }
    ctx->pc = 0x8CB1B4u;
label_8cb1b4:
    // 0x8cb1b4: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x8cb1b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_8cb1b8:
    // 0x8cb1b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb1bc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8cb1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x8cb1c0: 0x19000004  blez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB1C0u;
    {
        const bool branch_taken_0x8cb1c0 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x8CB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1C0u;
        // 0x8cb1c4: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb1c0) {
            ctx->pc = 0x8CB1D4u;
            goto label_8cb1d4;
        }
    }
    ctx->pc = 0x8CB1C8u;
    // 0x8cb1c8: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x8cb1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x8cb1cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB1CCu;
    {
        const bool branch_taken_0x8cb1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1CCu;
        // 0x8cb1d0: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb1cc) {
            ctx->pc = 0x8CB1D8u;
            goto label_8cb1d8;
        }
    }
    ctx->pc = 0x8CB1D4u;
label_8cb1d4:
    // 0x8cb1d4: 0x81043  sra         $v0, $t0, 1
    ctx->pc = 0x8cb1d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
label_8cb1d8:
    // 0x8cb1d8: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x8cb1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8cb1dc: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x8cb1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x8cb1e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb1e4: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x8cb1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x8cb1e8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB1E8u;
    {
        const bool branch_taken_0x8cb1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8CB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1E8u;
        // 0x8cb1ec: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb1e8) {
            ctx->pc = 0x8CB1FCu;
            goto label_8cb1fc;
        }
    }
    ctx->pc = 0x8CB1F0u;
    // 0x8cb1f0: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x8cb1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8cb1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CB1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1F4u;
        // 0x8cb1f8: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CB1FCu;
label_8cb1fc:
    // 0x8cb1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8CB1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1FCu;
        // 0x8cb200: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CB204u;
    // 0x8cb204: 0x0  nop
    ctx->pc = 0x8cb204u;
    // NOP
    ctx->pc = 0x8cb208u;
}
