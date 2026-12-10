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

// Function: sub_0021E010
// Address: 0x21e010 - 0x21e0b0
void sub_0021E010_0x21e010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E010_0x21e010");
#endif

    switch (ctx->pc) {
        case 0x21e020u: goto label_21e020;
        case 0x21e034u: goto label_21e034;
        case 0x21e03cu: goto label_21e03c;
        case 0x21e094u: goto label_21e094;
        case 0x21e0a4u: goto label_21e0a4;
        default: break;
    }

    ctx->pc = 0x21e010u;

    // 0x21e010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21e014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21e018: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E018u;
    SET_GPR_U32(ctx, 31, 0x21E020u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E018u, 0x21E020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E020u;
label_21e020:
    // 0x21e020: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e024: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E024u;
    {
        const bool branch_taken_0x21e024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e024) {
            ctx->pc = 0x21E034u;
            goto label_21e034;
        }
    }
    ctx->pc = 0x21E02Cu;
    // 0x21e02c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x21E02Cu;
    {
        const bool branch_taken_0x21e02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E02Cu;
        // 0x21e030: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e02c) {
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21E034u;
label_21e034:
    // 0x21e034: 0xc087528  jal         func_21D4A0
    ctx->pc = 0x21E034u;
    SET_GPR_U32(ctx, 31, 0x21E03Cu);
    ctx->pc = 0x21D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D4A0u, 0x21E034u, 0x21E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E03Cu;
label_21e03c:
    // 0x21e03c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21e03cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21e040: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21e040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x21e044: 0x246300ce  addiu       $v1, $v1, 0xCE
    ctx->pc = 0x21e044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 206));
    // 0x21e048: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x21e048u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21e04c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21e04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21e050: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21e050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e054: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x21e054u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21e058: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x21e058u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x21e05c: 0x3064000f  andi        $a0, $v1, 0xF
    ctx->pc = 0x21e05cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x21e060: 0x50820010  beql        $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21E060u;
    {
        const bool branch_taken_0x21e060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e060) {
            ctx->pc = 0x21E064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E060u;
            // 0x21e064: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21E068u;
    // 0x21e068: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21e068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21e06c: 0x5083000d  beql        $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21E06Cu;
    {
        const bool branch_taken_0x21e06c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e06c) {
            ctx->pc = 0x21E070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E06Cu;
            // 0x21e070: 0x64020002  daddiu      $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21E074u;
    // 0x21e074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21e074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e078: 0x5082000a  beql        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21E078u;
    {
        const bool branch_taken_0x21e078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e078) {
            ctx->pc = 0x21E07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E078u;
            // 0x21e07c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21E080u;
    // 0x21e080: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21e080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21e084: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E084u;
    {
        const bool branch_taken_0x21e084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e084) {
            ctx->pc = 0x21E088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E084u;
            // 0x21e088: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E094u;
            goto label_21e094;
        }
    }
    ctx->pc = 0x21E08Cu;
    // 0x21e08c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E08Cu;
    {
        const bool branch_taken_0x21e08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E08Cu;
        // 0x21e090: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e08c) {
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21E094u;
label_21e094:
    // 0x21e094: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E094u;
    {
        const bool branch_taken_0x21e094 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x21e094) {
            ctx->pc = 0x21E098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E094u;
            // 0x21e098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21E09Cu;
    // 0x21e09c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21E09Cu;
    {
        const bool branch_taken_0x21e09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E09Cu;
        // 0x21e0a0: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e09c) {
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21E0A4u;
label_21e0a4:
    // 0x21e0a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21e0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x21E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0A8u;
        // 0x21e0ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E0B0u;
}
