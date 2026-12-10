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

// Function: sub_00171F00
// Address: 0x171f00 - 0x171ff0
void sub_00171F00_0x171f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171F00_0x171f00");
#endif

    switch (ctx->pc) {
        case 0x171f00u: goto label_171f00;
        case 0x171f04u: goto label_171f04;
        case 0x171f08u: goto label_171f08;
        case 0x171f0cu: goto label_171f0c;
        case 0x171f10u: goto label_171f10;
        case 0x171f14u: goto label_171f14;
        case 0x171f18u: goto label_171f18;
        case 0x171f1cu: goto label_171f1c;
        case 0x171f20u: goto label_171f20;
        case 0x171f24u: goto label_171f24;
        case 0x171f28u: goto label_171f28;
        case 0x171f2cu: goto label_171f2c;
        case 0x171f30u: goto label_171f30;
        case 0x171f34u: goto label_171f34;
        case 0x171f38u: goto label_171f38;
        case 0x171f3cu: goto label_171f3c;
        case 0x171f40u: goto label_171f40;
        case 0x171f44u: goto label_171f44;
        case 0x171f48u: goto label_171f48;
        case 0x171f4cu: goto label_171f4c;
        case 0x171f50u: goto label_171f50;
        case 0x171f54u: goto label_171f54;
        case 0x171f58u: goto label_171f58;
        case 0x171f5cu: goto label_171f5c;
        case 0x171f60u: goto label_171f60;
        case 0x171f64u: goto label_171f64;
        case 0x171f68u: goto label_171f68;
        case 0x171f6cu: goto label_171f6c;
        case 0x171f70u: goto label_171f70;
        case 0x171f74u: goto label_171f74;
        case 0x171f78u: goto label_171f78;
        case 0x171f7cu: goto label_171f7c;
        case 0x171f80u: goto label_171f80;
        case 0x171f84u: goto label_171f84;
        case 0x171f88u: goto label_171f88;
        case 0x171f8cu: goto label_171f8c;
        case 0x171f90u: goto label_171f90;
        case 0x171f94u: goto label_171f94;
        case 0x171f98u: goto label_171f98;
        case 0x171f9cu: goto label_171f9c;
        case 0x171fa0u: goto label_171fa0;
        case 0x171fa4u: goto label_171fa4;
        case 0x171fa8u: goto label_171fa8;
        case 0x171facu: goto label_171fac;
        case 0x171fb0u: goto label_171fb0;
        case 0x171fb4u: goto label_171fb4;
        case 0x171fb8u: goto label_171fb8;
        case 0x171fbcu: goto label_171fbc;
        case 0x171fc0u: goto label_171fc0;
        case 0x171fc4u: goto label_171fc4;
        case 0x171fc8u: goto label_171fc8;
        case 0x171fccu: goto label_171fcc;
        case 0x171fd0u: goto label_171fd0;
        case 0x171fd4u: goto label_171fd4;
        case 0x171fd8u: goto label_171fd8;
        case 0x171fdcu: goto label_171fdc;
        case 0x171fe0u: goto label_171fe0;
        case 0x171fe4u: goto label_171fe4;
        case 0x171fe8u: goto label_171fe8;
        case 0x171fecu: goto label_171fec;
        default: break;
    }

    ctx->pc = 0x171f00u;

label_171f00:
    // 0x171f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171f04:
    // 0x171f04: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_171f08:
    if (ctx->pc == 0x171F08u) {
        ctx->pc = 0x171F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F04u;
        // 0x171f08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F0Cu;
        goto label_171f0c;
    }
    ctx->pc = 0x171F04u;
    {
        const bool branch_taken_0x171f04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x171F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F04u;
        // 0x171f08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f04) {
            ctx->pc = 0x171F28u;
            goto label_171f28;
        }
    }
    ctx->pc = 0x171F0Cu;
label_171f0c:
    // 0x171f0c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_171f10:
    // 0x171f10: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_171f14:
    // 0x171f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171f18:
    // 0x171f18: 0x2484e380  addiu       $a0, $a0, -0x1C80
    ctx->pc = 0x171f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960000));
label_171f1c:
    // 0x171f1c: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50
    ctx->pc = 0x171f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
label_171f20:
    // 0x171f20: 0x805c610  j           func_171840
label_171f24:
    if (ctx->pc == 0x171F24u) {
        ctx->pc = 0x171F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F20u;
        // 0x171f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F28u;
        goto label_171f28;
    }
    ctx->pc = 0x171F20u;
    ctx->pc = 0x171F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171F20u;
    // 0x171f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171F28u;
label_171f28:
    // 0x171f28: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x171f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_171f2c:
    // 0x171f2c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_171f30:
    if (ctx->pc == 0x171F30u) {
        ctx->pc = 0x171F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F2Cu;
        // 0x171f30: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F34u;
        goto label_171f34;
    }
    ctx->pc = 0x171F2Cu;
    {
        const bool branch_taken_0x171f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171f2c) {
            ctx->pc = 0x171F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171F2Cu;
            // 0x171f30: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171F50u;
            goto label_171f50;
        }
    }
    ctx->pc = 0x171F34u;
label_171f34:
    // 0x171f34: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_171f38:
    // 0x171f38: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_171f3c:
    // 0x171f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171f40:
    // 0x171f40: 0x2484e390  addiu       $a0, $a0, -0x1C70
    ctx->pc = 0x171f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960016));
label_171f44:
    // 0x171f44: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x171f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
label_171f48:
    // 0x171f48: 0x805c610  j           func_171840
label_171f4c:
    if (ctx->pc == 0x171F4Cu) {
        ctx->pc = 0x171F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F48u;
        // 0x171f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F50u;
        goto label_171f50;
    }
    ctx->pc = 0x171F48u;
    ctx->pc = 0x171F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171F48u;
    // 0x171f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171F50u;
label_171f50:
    // 0x171f50: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
label_171f54:
    if (ctx->pc == 0x171F54u) {
        ctx->pc = 0x171F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F50u;
        // 0x171f54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F58u;
        goto label_171f58;
    }
    ctx->pc = 0x171F50u;
    {
        const bool branch_taken_0x171f50 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x171F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F50u;
        // 0x171f54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f50) {
            ctx->pc = 0x171F94u;
            goto label_171f94;
        }
    }
    ctx->pc = 0x171F58u;
label_171f58:
    // 0x171f58: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x171f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_171f5c:
    // 0x171f5c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_171f60:
    if (ctx->pc == 0x171F60u) {
        ctx->pc = 0x171F64u;
        goto label_171f64;
    }
    ctx->pc = 0x171F5Cu;
    {
        const bool branch_taken_0x171f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171f5c) {
            ctx->pc = 0x171F94u;
            goto label_171f94;
        }
    }
    ctx->pc = 0x171F64u;
label_171f64:
    // 0x171f64: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
label_171f68:
    if (ctx->pc == 0x171F68u) {
        ctx->pc = 0x171F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F64u;
        // 0x171f68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F6Cu;
        goto label_171f6c;
    }
    ctx->pc = 0x171F64u;
    {
        const bool branch_taken_0x171f64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x171F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F64u;
        // 0x171f68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f64) {
            ctx->pc = 0x171F94u;
            goto label_171f94;
        }
    }
    ctx->pc = 0x171F6Cu;
label_171f6c:
    // 0x171f6c: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
label_171f70:
    if (ctx->pc == 0x171F70u) {
        ctx->pc = 0x171F74u;
        goto label_171f74;
    }
    ctx->pc = 0x171F6Cu;
    {
        const bool branch_taken_0x171f6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x171f6c) {
            ctx->pc = 0x171F94u;
            goto label_171f94;
        }
    }
    ctx->pc = 0x171F74u;
label_171f74:
    // 0x171f74: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x171f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_171f78:
    // 0x171f78: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x171f78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_171f7c:
    // 0x171f7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_171f80:
    if (ctx->pc == 0x171F80u) {
        ctx->pc = 0x171F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F7Cu;
        // 0x171f80: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F84u;
        goto label_171f84;
    }
    ctx->pc = 0x171F7Cu;
    {
        const bool branch_taken_0x171f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F7Cu;
        // 0x171f80: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f7c) {
            ctx->pc = 0x171F94u;
            goto label_171f94;
        }
    }
    ctx->pc = 0x171F84u;
label_171f84:
    // 0x171f84: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x171f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_171f88:
    // 0x171f88: 0x40f809  jalr        $v0
label_171f8c:
    if (ctx->pc == 0x171F8Cu) {
        ctx->pc = 0x171F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F88u;
        // 0x171f8c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F90u;
        goto label_171f90;
    }
    ctx->pc = 0x171F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171F90u);
        ctx->pc = 0x171F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F88u;
        // 0x171f8c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171F88u, 0x171F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171F90u;
label_171f90:
    // 0x171f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171f94:
    // 0x171f94: 0x3e00008  jr          $ra
label_171f98:
    if (ctx->pc == 0x171F98u) {
        ctx->pc = 0x171F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F94u;
        // 0x171f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F9Cu;
        goto label_171f9c;
    }
    ctx->pc = 0x171F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F94u;
        // 0x171f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171F9Cu;
label_171f9c:
    // 0x171f9c: 0x0  nop
    ctx->pc = 0x171f9cu;
    // NOP
label_171fa0:
    // 0x171fa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_171fa4:
    // 0x171fa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171fa8:
    // 0x171fa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171fac:
    // 0x171fac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_171fb0:
    // 0x171fb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x171fb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_171fb4:
    // 0x171fb4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x171fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_171fb8:
    // 0x171fb8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x171fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_171fbc:
    // 0x171fbc: 0xc05c5f6  jal         func_1717D8
label_171fc0:
    if (ctx->pc == 0x171FC0u) {
        ctx->pc = 0x171FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FBCu;
        // 0x171fc0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FC4u;
        goto label_171fc4;
    }
    ctx->pc = 0x171FBCu;
    SET_GPR_U32(ctx, 31, 0x171FC4u);
    ctx->pc = 0x171FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171FBCu;
    // 0x171fc0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171FBCu, 0x171FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171FC4u;
label_171fc4:
    // 0x171fc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_171fc8:
    // 0x171fc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x171fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_171fcc:
    // 0x171fcc: 0xc05c7fc  jal         func_171FF0
label_171fd0:
    if (ctx->pc == 0x171FD0u) {
        ctx->pc = 0x171FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FCCu;
        // 0x171fd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FD4u;
        goto label_171fd4;
    }
    ctx->pc = 0x171FCCu;
    SET_GPR_U32(ctx, 31, 0x171FD4u);
    ctx->pc = 0x171FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171FCCu;
    // 0x171fd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171FF0u, 0x171FCCu, 0x171FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171FD4u;
label_171fd4:
    // 0x171fd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171fd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171fd8:
    // 0x171fd8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171fd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171fdc:
    // 0x171fdc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x171fdcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171fe0:
    // 0x171fe0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x171fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_171fe4:
    // 0x171fe4: 0x805c5fc  j           func_1717F0
label_171fe8:
    if (ctx->pc == 0x171FE8u) {
        ctx->pc = 0x171FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FE4u;
        // 0x171fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FECu;
        goto label_171fec;
    }
    ctx->pc = 0x171FE4u;
    ctx->pc = 0x171FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171FE4u;
    // 0x171fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x171FECu;
label_171fec:
    // 0x171fec: 0x0  nop
    ctx->pc = 0x171fecu;
    // NOP
    ctx->pc = 0x171ff0u;
}
