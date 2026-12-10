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

// Function: sub_002FF430
// Address: 0x2ff430 - 0x2ff4c0
void sub_002FF430_0x2ff430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF430_0x2ff430");
#endif

    switch (ctx->pc) {
        case 0x2ff480u: goto label_2ff480;
        case 0x2ff48cu: goto label_2ff48c;
        case 0x2ff4a4u: goto label_2ff4a4;
        case 0x2ff4acu: goto label_2ff4ac;
        default: break;
    }

    ctx->pc = 0x2ff430u;

    // 0x2ff430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ff430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ff434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ff434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ff438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff43c: 0x8c850044  lw          $a1, 0x44($a0)
    ctx->pc = 0x2ff43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2ff440: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x2ff440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ff444: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x2ff444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2ff448: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2FF448u;
    {
        const bool branch_taken_0x2ff448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF448u;
        // 0x2ff44c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff448) {
            ctx->pc = 0x2FF4ACu;
            goto label_2ff4ac;
        }
    }
    ctx->pc = 0x2FF450u;
    // 0x2ff450: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2ff450u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ff454: 0x90a20078  lbu         $v0, 0x78($a1)
    ctx->pc = 0x2ff454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 120)));
    // 0x2ff458: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2FF458u;
    {
        const bool branch_taken_0x2ff458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ff458) {
            ctx->pc = 0x2FF48Cu;
            goto label_2ff48c;
        }
    }
    ctx->pc = 0x2FF460u;
    // 0x2ff460: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ff460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ff464: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff468: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ff468u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ff46c: 0x24a5f2e0  addiu       $a1, $a1, -0xD20
    ctx->pc = 0x2ff46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963936));
    // 0x2ff470: 0x34440005  ori         $a0, $v0, 0x5
    ctx->pc = 0x2ff470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x2ff474: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2ff474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ff478: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FF478u;
    SET_GPR_U32(ctx, 31, 0x2FF480u);
    ctx->pc = 0x2FF47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF478u;
    // 0x2ff47c: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FF478u, 0x2FF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF480u;
label_2ff480:
    // 0x2ff480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ff480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff484: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FF484u;
    SET_GPR_U32(ctx, 31, 0x2FF48Cu);
    ctx->pc = 0x2FF488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF484u;
    // 0x2ff488: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FF484u, 0x2FF48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF48Cu;
label_2ff48c:
    // 0x2ff48c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff490: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2ff490u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2ff494: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ff494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff498: 0x24a5f3c0  addiu       $a1, $a1, -0xC40
    ctx->pc = 0x2ff498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964160));
    // 0x2ff49c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FF49Cu;
    SET_GPR_U32(ctx, 31, 0x2FF4A4u);
    ctx->pc = 0x2FF4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF49Cu;
    // 0x2ff4a0: 0x24c62570  addiu       $a2, $a2, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FF49Cu, 0x2FF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF4A4u;
label_2ff4a4:
    // 0x2ff4a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FF4A4u;
    {
        const bool branch_taken_0x2ff4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF4A4u;
        // 0x2ff4a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff4a4) {
            ctx->pc = 0x2FF4B0u;
            goto label_2ff4b0;
        }
    }
    ctx->pc = 0x2FF4ACu;
label_2ff4ac:
    // 0x2ff4ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ff4acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ff4b0:
    // 0x2ff4b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ff4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff4b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF4B8u;
        // 0x2ff4bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF4C0u;
}
