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

// Function: sub_001FEFC0
// Address: 0x1fefc0 - 0x1ff0a0
void sub_001FEFC0_0x1fefc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEFC0_0x1fefc0");
#endif

    switch (ctx->pc) {
        case 0x1ff004u: goto label_1ff004;
        case 0x1ff02cu: goto label_1ff02c;
        case 0x1ff034u: goto label_1ff034;
        case 0x1ff03cu: goto label_1ff03c;
        case 0x1ff04cu: goto label_1ff04c;
        case 0x1ff05cu: goto label_1ff05c;
        case 0x1ff064u: goto label_1ff064;
        case 0x1ff074u: goto label_1ff074;
        case 0x1ff07cu: goto label_1ff07c;
        case 0x1ff084u: goto label_1ff084;
        case 0x1ff08cu: goto label_1ff08c;
        default: break;
    }

    ctx->pc = 0x1fefc0u;

    // 0x1fefc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fefc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fefc4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fefc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fefc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fefc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fefcc: 0x80642a5a  lb          $a0, 0x2A5A($v1)
    ctx->pc = 0x1fefccu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x512A5Au));
    // 0x1fefd0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fefd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fefd4: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1FEFD4u;
    {
        const bool branch_taken_0x1fefd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fefd4) {
            ctx->pc = 0x1FF084u;
            goto label_1ff084;
        }
    }
    ctx->pc = 0x1FEFDCu;
    // 0x1fefdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fefdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fefe0: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FEFE0u;
    {
        const bool branch_taken_0x1fefe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fefe0) {
            ctx->pc = 0x1FF074u;
            goto label_1ff074;
        }
    }
    ctx->pc = 0x1FEFE8u;
    // 0x1fefe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fefe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fefec: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FEFECu;
    {
        const bool branch_taken_0x1fefec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fefec) {
            ctx->pc = 0x1FF05Cu;
            goto label_1ff05c;
        }
    }
    ctx->pc = 0x1FEFF4u;
    // 0x1feff4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEFF4u;
    {
        const bool branch_taken_0x1feff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feff4) {
            ctx->pc = 0x1FF004u;
            goto label_1ff004;
        }
    }
    ctx->pc = 0x1FEFFCu;
    // 0x1feffc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1FEFFCu;
    {
        const bool branch_taken_0x1feffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFFCu;
        // 0x1ff000: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feffc) {
            ctx->pc = 0x1FF090u;
            goto label_1ff090;
        }
    }
    ctx->pc = 0x1FF004u;
label_1ff004:
    // 0x1ff004: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1ff004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1ff008: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ff008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ff00c: 0xac402a54  sw          $zero, 0x2A54($v0)
    ctx->pc = 0x1ff00cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x512A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A54u, _value); } while (0);
    // 0x1ff010: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1ff010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1ff014: 0xa0432a58  sb          $v1, 0x2A58($v0)
    ctx->pc = 0x1ff014u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x512A58u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x512A58u, _value); } while (0);
    // 0x1ff018: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x1ff018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x1ff01c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1ff01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1ff020: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ff020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ff024: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FF024u;
    SET_GPR_U32(ctx, 31, 0x1FF02Cu);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FF024u, 0x1FF02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF02Cu;
label_1ff02c:
    // 0x1ff02c: 0xc07f704  jal         func_1FDC10
    ctx->pc = 0x1FF02Cu;
    SET_GPR_U32(ctx, 31, 0x1FF034u);
    ctx->pc = 0x1FDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDC10u, 0x1FF02Cu, 0x1FF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF034u;
label_1ff034:
    // 0x1ff034: 0xc07f5a4  jal         func_1FD690
    ctx->pc = 0x1FF034u;
    SET_GPR_U32(ctx, 31, 0x1FF03Cu);
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x1FF034u, 0x1FF03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF03Cu;
label_1ff03c:
    // 0x1ff03c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ff03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ff040: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1ff040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ff044: 0xc07f99c  jal         func_1FE670
    ctx->pc = 0x1FF044u;
    SET_GPR_U32(ctx, 31, 0x1FF04Cu);
    ctx->pc = 0x1FF048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF044u;
    // 0x1ff048: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE670u, 0x1FF044u, 0x1FF04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF04Cu;
label_1ff04c:
    // 0x1ff04c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ff04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff050: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ff050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ff054: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FF054u;
    {
        const bool branch_taken_0x1ff054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF054u;
        // 0x1ff058: 0xa0642a5a  sb          $a0, 0x2A5A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10842), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff054) {
            ctx->pc = 0x1FF08Cu;
            goto label_1ff08c;
        }
    }
    ctx->pc = 0x1FF05Cu;
label_1ff05c:
    // 0x1ff05c: 0xc07f63c  jal         func_1FD8F0
    ctx->pc = 0x1FF05Cu;
    SET_GPR_U32(ctx, 31, 0x1FF064u);
    ctx->pc = 0x1FD8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD8F0u, 0x1FF05Cu, 0x1FF064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF064u;
label_1ff064:
    // 0x1ff064: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ff064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ff068: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ff068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ff06c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF06Cu;
    {
        const bool branch_taken_0x1ff06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF06Cu;
        // 0x1ff070: 0xa0642a5a  sb          $a0, 0x2A5A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10842), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff06c) {
            ctx->pc = 0x1FF08Cu;
            goto label_1ff08c;
        }
    }
    ctx->pc = 0x1FF074u;
label_1ff074:
    // 0x1ff074: 0xc07fb34  jal         func_1FECD0
    ctx->pc = 0x1FF074u;
    SET_GPR_U32(ctx, 31, 0x1FF07Cu);
    ctx->pc = 0x1FECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FECD0u, 0x1FF074u, 0x1FF07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF07Cu;
label_1ff07c:
    // 0x1ff07c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF07Cu;
    {
        const bool branch_taken_0x1ff07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff07c) {
            ctx->pc = 0x1FF08Cu;
            goto label_1ff08c;
        }
    }
    ctx->pc = 0x1FF084u;
label_1ff084:
    // 0x1ff084: 0xc07fa38  jal         func_1FE8E0
    ctx->pc = 0x1FF084u;
    SET_GPR_U32(ctx, 31, 0x1FF08Cu);
    ctx->pc = 0x1FE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE8E0u, 0x1FF084u, 0x1FF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF08Cu;
label_1ff08c:
    // 0x1ff08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ff08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ff090:
    // 0x1ff090: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF090u;
        // 0x1ff094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF098u;
    // 0x1ff098: 0x0  nop
    ctx->pc = 0x1ff098u;
    // NOP
    // 0x1ff09c: 0x0  nop
    ctx->pc = 0x1ff09cu;
    // NOP
    ctx->pc = 0x1ff0a0u;
}
