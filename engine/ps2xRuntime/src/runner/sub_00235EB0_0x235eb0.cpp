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

// Function: sub_00235EB0
// Address: 0x235eb0 - 0x235f90
void sub_00235EB0_0x235eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235EB0_0x235eb0");
#endif

    switch (ctx->pc) {
        case 0x235ee0u: goto label_235ee0;
        case 0x235ee8u: goto label_235ee8;
        case 0x235ef8u: goto label_235ef8;
        case 0x235f00u: goto label_235f00;
        case 0x235f10u: goto label_235f10;
        case 0x235f24u: goto label_235f24;
        case 0x235f38u: goto label_235f38;
        case 0x235f50u: goto label_235f50;
        case 0x235f58u: goto label_235f58;
        case 0x235f60u: goto label_235f60;
        case 0x235f68u: goto label_235f68;
        case 0x235f74u: goto label_235f74;
        default: break;
    }

    ctx->pc = 0x235eb0u;

    // 0x235eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x235eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235eb4: 0x93839d90  lbu         $v1, -0x6270($gp)
    ctx->pc = 0x235eb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942096)));
    // 0x235eb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x235eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235ebc: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x235EBCu;
    {
        const bool branch_taken_0x235ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x235EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EBCu;
        // 0x235ec0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ebc) {
            ctx->pc = 0x235F50u;
            goto label_235f50;
        }
    }
    ctx->pc = 0x235EC4u;
    // 0x235ec4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x235ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235ec8: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x235EC8u;
    {
        const bool branch_taken_0x235ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x235ec8) {
            ctx->pc = 0x235EF8u;
            goto label_235ef8;
        }
    }
    ctx->pc = 0x235ED0u;
    // 0x235ed0: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x235ED0u;
    {
        const bool branch_taken_0x235ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x235ed0) {
            ctx->pc = 0x235ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235ED0u;
            // 0x235ed4: 0x3c029a08  lui         $v0, 0x9A08 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235EE0u;
            goto label_235ee0;
        }
    }
    ctx->pc = 0x235ED8u;
    // 0x235ed8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x235ED8u;
    {
        const bool branch_taken_0x235ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235ED8u;
        // 0x235edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ed8) {
            ctx->pc = 0x235F48u;
            goto label_235f48;
        }
    }
    ctx->pc = 0x235EE0u;
label_235ee0:
    // 0x235ee0: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x235EE0u;
    SET_GPR_U32(ctx, 31, 0x235EE8u);
    ctx->pc = 0x235EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EE0u;
    // 0x235ee4: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x235EE0u, 0x235EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EE8u;
label_235ee8:
    // 0x235ee8: 0x93829d90  lbu         $v0, -0x6270($gp)
    ctx->pc = 0x235ee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942096)));
    // 0x235eec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x235eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x235ef0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x235EF0u;
    {
        const bool branch_taken_0x235ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EF0u;
        // 0x235ef4: 0xa3829d90  sb          $v0, -0x6270($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942096), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ef0) {
            ctx->pc = 0x235F44u;
            goto label_235f44;
        }
    }
    ctx->pc = 0x235EF8u;
label_235ef8:
    // 0x235ef8: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x235EF8u;
    SET_GPR_U32(ctx, 31, 0x235F00u);
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x235EF8u, 0x235F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F00u;
label_235f00:
    // 0x235f00: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x235F00u;
    {
        const bool branch_taken_0x235f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235f00) {
            ctx->pc = 0x235F44u;
            goto label_235f44;
        }
    }
    ctx->pc = 0x235F08u;
    // 0x235f08: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x235F08u;
    SET_GPR_U32(ctx, 31, 0x235F10u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x235F08u, 0x235F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F10u;
label_235f10:
    // 0x235f10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x235f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235f14: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x235F14u;
    {
        const bool branch_taken_0x235f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x235f14) {
            ctx->pc = 0x235F44u;
            goto label_235f44;
        }
    }
    ctx->pc = 0x235F1Cu;
    // 0x235f1c: 0xc08db9c  jal         func_236E70
    ctx->pc = 0x235F1Cu;
    SET_GPR_U32(ctx, 31, 0x235F24u);
    ctx->pc = 0x236E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E70u, 0x235F1Cu, 0x235F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F24u;
label_235f24:
    // 0x235f24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x235f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235f28: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x235F28u;
    {
        const bool branch_taken_0x235f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x235f28) {
            ctx->pc = 0x235F44u;
            goto label_235f44;
        }
    }
    ctx->pc = 0x235F30u;
    // 0x235f30: 0xc227960  jal         func_89E580
    ctx->pc = 0x235F30u;
    SET_GPR_U32(ctx, 31, 0x235F38u);
    ctx->pc = 0x89E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E580u, 0x235F30u, 0x235F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F38u;
label_235f38:
    // 0x235f38: 0x93829d90  lbu         $v0, -0x6270($gp)
    ctx->pc = 0x235f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942096)));
    // 0x235f3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x235f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x235f40: 0xa3829d90  sb          $v0, -0x6270($gp)
    ctx->pc = 0x235f40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942096), (uint8_t)GPR_U32(ctx, 2));
label_235f44:
    // 0x235f44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x235f44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_235f48:
    // 0x235f48: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x235F48u;
    {
        const bool branch_taken_0x235f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F48u;
        // 0x235f4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f48) {
            ctx->pc = 0x235F88u;
            goto label_235f88;
        }
    }
    ctx->pc = 0x235F50u;
label_235f50:
    // 0x235f50: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235F50u;
    SET_GPR_U32(ctx, 31, 0x235F58u);
    ctx->pc = 0x235F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F50u;
    // 0x235f54: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235F50u, 0x235F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F58u;
label_235f58:
    // 0x235f58: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235F58u;
    SET_GPR_U32(ctx, 31, 0x235F60u);
    ctx->pc = 0x235F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F58u;
    // 0x235f5c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235F58u, 0x235F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F60u;
label_235f60:
    // 0x235f60: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235F60u;
    SET_GPR_U32(ctx, 31, 0x235F68u);
    ctx->pc = 0x235F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F60u;
    // 0x235f64: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235F60u, 0x235F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F68u;
label_235f68:
    // 0x235f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x235f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235f6c: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x235F6Cu;
    SET_GPR_U32(ctx, 31, 0x235F74u);
    ctx->pc = 0x235F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F6Cu;
    // 0x235f70: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x235F6Cu, 0x235F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F74u;
label_235f74:
    // 0x235f74: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235f78: 0xa3809d90  sb          $zero, -0x6270($gp)
    ctx->pc = 0x235f78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942096), (uint8_t)GPR_U32(ctx, 0));
    // 0x235f7c: 0xa440bd00  sh          $zero, -0x4300($v0)
    ctx->pc = 0x235f7cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD00u, _value); } while (0);
    // 0x235f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_235f88:
    // 0x235f88: 0x3e00008  jr          $ra
    ctx->pc = 0x235F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F88u;
        // 0x235f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235F90u;
}
