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

// Function: sub_002364C0
// Address: 0x2364c0 - 0x2365a0
void sub_002364C0_0x2364c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002364C0_0x2364c0");
#endif

    switch (ctx->pc) {
        case 0x2364f0u: goto label_2364f0;
        case 0x2364f8u: goto label_2364f8;
        case 0x23650cu: goto label_23650c;
        case 0x236514u: goto label_236514;
        case 0x23651cu: goto label_23651c;
        case 0x236524u: goto label_236524;
        case 0x23652cu: goto label_23652c;
        case 0x236538u: goto label_236538;
        case 0x23654cu: goto label_23654c;
        case 0x236568u: goto label_236568;
        case 0x236570u: goto label_236570;
        case 0x236584u: goto label_236584;
        case 0x23658cu: goto label_23658c;
        default: break;
    }

    ctx->pc = 0x2364c0u;

    // 0x2364c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2364c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2364c4: 0x83849d88  lb          $a0, -0x6278($gp)
    ctx->pc = 0x2364c4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942088)));
    // 0x2364c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2364c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2364cc: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2364CCu;
    {
        const bool branch_taken_0x2364cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2364D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364CCu;
        // 0x2364d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2364cc) {
            ctx->pc = 0x236568u;
            goto label_236568;
        }
    }
    ctx->pc = 0x2364D4u;
    // 0x2364d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2364d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2364d8: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2364D8u;
    {
        const bool branch_taken_0x2364d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2364d8) {
            ctx->pc = 0x236544u;
            goto label_236544;
        }
    }
    ctx->pc = 0x2364E0u;
    // 0x2364e0: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2364E0u;
    {
        const bool branch_taken_0x2364e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2364e0) {
            ctx->pc = 0x2364E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2364E0u;
            // 0x2364e4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2364F0u;
            goto label_2364f0;
        }
    }
    ctx->pc = 0x2364E8u;
    // 0x2364e8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2364E8u;
    {
        const bool branch_taken_0x2364e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2364ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364E8u;
        // 0x2364ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2364e8) {
            ctx->pc = 0x236594u;
            goto label_236594;
        }
    }
    ctx->pc = 0x2364F0u;
label_2364f0:
    // 0x2364f0: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2364F0u;
    SET_GPR_U32(ctx, 31, 0x2364F8u);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2364F0u, 0x2364F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364F8u;
label_2364f8:
    // 0x2364f8: 0x8f829da8  lw          $v0, -0x6258($gp)
    ctx->pc = 0x2364f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942120)));
    // 0x2364fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2364FCu;
    {
        const bool branch_taken_0x2364fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2364fc) {
            ctx->pc = 0x236524u;
            goto label_236524;
        }
    }
    ctx->pc = 0x236504u;
    // 0x236504: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236504u;
    SET_GPR_U32(ctx, 31, 0x23650Cu);
    ctx->pc = 0x236508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236504u;
    // 0x236508: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236504u, 0x23650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23650Cu;
label_23650c:
    // 0x23650c: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x23650Cu;
    SET_GPR_U32(ctx, 31, 0x236514u);
    ctx->pc = 0x236510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23650Cu;
    // 0x236510: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x23650Cu, 0x236514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236514u;
label_236514:
    // 0x236514: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x236514u;
    SET_GPR_U32(ctx, 31, 0x23651Cu);
    ctx->pc = 0x236518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236514u;
    // 0x236518: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x236514u, 0x23651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23651Cu;
label_23651c:
    // 0x23651c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x23651Cu;
    SET_GPR_U32(ctx, 31, 0x236524u);
    ctx->pc = 0x236520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23651Cu;
    // 0x236520: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x23651Cu, 0x236524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236524u;
label_236524:
    // 0x236524: 0xc0ae39c  jal         func_2B8E70
    ctx->pc = 0x236524u;
    SET_GPR_U32(ctx, 31, 0x23652Cu);
    ctx->pc = 0x2B8E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8E70u, 0x236524u, 0x23652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23652Cu;
label_23652c:
    // 0x23652c: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x23652cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x236530: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x236530u;
    SET_GPR_U32(ctx, 31, 0x236538u);
    ctx->pc = 0x236534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236530u;
    // 0x236534: 0x34440014  ori         $a0, $v0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x236530u, 0x236538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236538u;
label_236538:
    // 0x236538: 0x83829d88  lb          $v0, -0x6278($gp)
    ctx->pc = 0x236538u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942088)));
    // 0x23653c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23653cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x236540: 0xa3829d88  sb          $v0, -0x6278($gp)
    ctx->pc = 0x236540u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942088), (uint8_t)GPR_U32(ctx, 2));
label_236544:
    // 0x236544: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x236544u;
    SET_GPR_U32(ctx, 31, 0x23654Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x236544u, 0x23654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23654Cu;
label_23654c:
    // 0x23654c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23654cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236550: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x236550u;
    {
        const bool branch_taken_0x236550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236550) {
            ctx->pc = 0x236590u;
            goto label_236590;
        }
    }
    ctx->pc = 0x236558u;
    // 0x236558: 0x83839d88  lb          $v1, -0x6278($gp)
    ctx->pc = 0x236558u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942088)));
    // 0x23655c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23655cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x236560: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x236560u;
    {
        const bool branch_taken_0x236560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236560u;
        // 0x236564: 0xa3839d88  sb          $v1, -0x6278($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942088), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236560) {
            ctx->pc = 0x236590u;
            goto label_236590;
        }
    }
    ctx->pc = 0x236568u;
label_236568:
    // 0x236568: 0xc08d850  jal         func_236140
    ctx->pc = 0x236568u;
    SET_GPR_U32(ctx, 31, 0x236570u);
    ctx->pc = 0x236140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236140u, 0x236568u, 0x236570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236570u;
label_236570:
    // 0x236570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236574: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x236574u;
    {
        const bool branch_taken_0x236574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236574) {
            ctx->pc = 0x236590u;
            goto label_236590;
        }
    }
    ctx->pc = 0x23657Cu;
    // 0x23657c: 0xc0ae378  jal         func_2B8DE0
    ctx->pc = 0x23657Cu;
    SET_GPR_U32(ctx, 31, 0x236584u);
    ctx->pc = 0x2B8DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8DE0u, 0x23657Cu, 0x236584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236584u;
label_236584:
    // 0x236584: 0xc0d1760  jal         func_345D80
    ctx->pc = 0x236584u;
    SET_GPR_U32(ctx, 31, 0x23658Cu);
    ctx->pc = 0x345D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345D80u, 0x236584u, 0x23658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23658Cu;
label_23658c:
    // 0x23658c: 0xa3809d88  sb          $zero, -0x6278($gp)
    ctx->pc = 0x23658cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942088), (uint8_t)GPR_U32(ctx, 0));
label_236590:
    // 0x236590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_236594:
    // 0x236594: 0x3e00008  jr          $ra
    ctx->pc = 0x236594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236594u;
        // 0x236598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23659Cu;
    // 0x23659c: 0x0  nop
    ctx->pc = 0x23659cu;
    // NOP
    ctx->pc = 0x2365a0u;
}
