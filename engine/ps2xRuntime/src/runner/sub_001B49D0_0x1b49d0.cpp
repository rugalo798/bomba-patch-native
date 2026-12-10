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

// Function: sub_001B49D0
// Address: 0x1b49d0 - 0x1b4a70
void sub_001B49D0_0x1b49d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B49D0_0x1b49d0");
#endif

    switch (ctx->pc) {
        case 0x1b49d0u: goto label_1b49d0;
        case 0x1b49d4u: goto label_1b49d4;
        case 0x1b49d8u: goto label_1b49d8;
        case 0x1b49dcu: goto label_1b49dc;
        case 0x1b49e0u: goto label_1b49e0;
        case 0x1b49e4u: goto label_1b49e4;
        case 0x1b49e8u: goto label_1b49e8;
        case 0x1b49ecu: goto label_1b49ec;
        case 0x1b49f0u: goto label_1b49f0;
        case 0x1b49f4u: goto label_1b49f4;
        case 0x1b49f8u: goto label_1b49f8;
        case 0x1b49fcu: goto label_1b49fc;
        case 0x1b4a00u: goto label_1b4a00;
        case 0x1b4a04u: goto label_1b4a04;
        case 0x1b4a08u: goto label_1b4a08;
        case 0x1b4a0cu: goto label_1b4a0c;
        case 0x1b4a10u: goto label_1b4a10;
        case 0x1b4a14u: goto label_1b4a14;
        case 0x1b4a18u: goto label_1b4a18;
        case 0x1b4a1cu: goto label_1b4a1c;
        case 0x1b4a20u: goto label_1b4a20;
        case 0x1b4a24u: goto label_1b4a24;
        case 0x1b4a28u: goto label_1b4a28;
        case 0x1b4a2cu: goto label_1b4a2c;
        case 0x1b4a30u: goto label_1b4a30;
        case 0x1b4a34u: goto label_1b4a34;
        case 0x1b4a38u: goto label_1b4a38;
        case 0x1b4a3cu: goto label_1b4a3c;
        case 0x1b4a40u: goto label_1b4a40;
        case 0x1b4a44u: goto label_1b4a44;
        case 0x1b4a48u: goto label_1b4a48;
        case 0x1b4a4cu: goto label_1b4a4c;
        case 0x1b4a50u: goto label_1b4a50;
        case 0x1b4a54u: goto label_1b4a54;
        case 0x1b4a58u: goto label_1b4a58;
        case 0x1b4a5cu: goto label_1b4a5c;
        case 0x1b4a60u: goto label_1b4a60;
        case 0x1b4a64u: goto label_1b4a64;
        case 0x1b4a68u: goto label_1b4a68;
        case 0x1b4a6cu: goto label_1b4a6c;
        default: break;
    }

    ctx->pc = 0x1b49d0u;

label_1b49d0:
    // 0x1b49d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b49d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1b49d4:
    // 0x1b49d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b49d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1b49d8:
    // 0x1b49d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b49d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1b49dc:
    // 0x1b49dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b49dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1b49e0:
    // 0x1b49e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b49e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b49e4:
    // 0x1b49e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b49e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1b49e8:
    // 0x1b49e8: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
label_1b49ec:
    if (ctx->pc == 0x1B49ECu) {
        ctx->pc = 0x1B49ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49E8u;
        // 0x1b49ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B49F0u;
        goto label_1b49f0;
    }
    ctx->pc = 0x1B49E8u;
    {
        const bool branch_taken_0x1b49e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B49ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49E8u;
        // 0x1b49ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b49e8) {
            ctx->pc = 0x1B4A48u;
            goto label_1b4a48;
        }
    }
    ctx->pc = 0x1B49F0u;
label_1b49f0:
    // 0x1b49f0: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
label_1b49f4:
    if (ctx->pc == 0x1B49F4u) {
        ctx->pc = 0x1B49F8u;
        goto label_1b49f8;
    }
    ctx->pc = 0x1B49F0u;
    {
        const bool branch_taken_0x1b49f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b49f0) {
            ctx->pc = 0x1B4A48u;
            goto label_1b4a48;
        }
    }
    ctx->pc = 0x1B49F8u;
label_1b49f8:
    // 0x1b49f8: 0xc06db40  jal         func_1B6D00
label_1b49fc:
    if (ctx->pc == 0x1B49FCu) {
        ctx->pc = 0x1B4A00u;
        goto label_1b4a00;
    }
    ctx->pc = 0x1B49F8u;
    SET_GPR_U32(ctx, 31, 0x1B4A00u);
    ctx->pc = 0x1B6D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D00u, 0x1B49F8u, 0x1B4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4A00u;
label_1b4a00:
    // 0x1b4a00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4a04:
    // 0x1b4a04: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_1b4a08:
    if (ctx->pc == 0x1B4A08u) {
        ctx->pc = 0x1B4A0Cu;
        goto label_1b4a0c;
    }
    ctx->pc = 0x1B4A04u;
    {
        const bool branch_taken_0x1b4a04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4a04) {
            ctx->pc = 0x1B4A48u;
            goto label_1b4a48;
        }
    }
    ctx->pc = 0x1B4A0Cu;
label_1b4a0c:
    // 0x1b4a0c: 0xc06db04  jal         func_1B6C10
label_1b4a10:
    if (ctx->pc == 0x1B4A10u) {
        ctx->pc = 0x1B4A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A0Cu;
        // 0x1b4a10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4A14u;
        goto label_1b4a14;
    }
    ctx->pc = 0x1B4A0Cu;
    SET_GPR_U32(ctx, 31, 0x1B4A14u);
    ctx->pc = 0x1B4A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4A0Cu;
    // 0x1b4a10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1B4A0Cu, 0x1B4A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4A14u;
label_1b4a14:
    // 0x1b4a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b4a18:
    // 0x1b4a18: 0x240f809  jalr        $s2
label_1b4a1c:
    if (ctx->pc == 0x1B4A1Cu) {
        ctx->pc = 0x1B4A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A18u;
        // 0x1b4a1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4A20u;
        goto label_1b4a20;
    }
    ctx->pc = 0x1B4A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x1B4A20u);
        ctx->pc = 0x1B4A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A18u;
        // 0x1b4a1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4A18u, 0x1B4A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4A20u;
label_1b4a20:
    // 0x1b4a20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1b4a24:
    if (ctx->pc == 0x1B4A24u) {
        ctx->pc = 0x1B4A28u;
        goto label_1b4a28;
    }
    ctx->pc = 0x1B4A20u;
    {
        const bool branch_taken_0x1b4a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4a20) {
            ctx->pc = 0x1B4A30u;
            goto label_1b4a30;
        }
    }
    ctx->pc = 0x1B4A28u;
label_1b4a28:
    // 0x1b4a28: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b4a2c:
    if (ctx->pc == 0x1B4A2Cu) {
        ctx->pc = 0x1B4A30u;
        goto label_1b4a30;
    }
    ctx->pc = 0x1B4A28u;
    {
        const bool branch_taken_0x1b4a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4a28) {
            ctx->pc = 0x1B4A38u;
            goto label_1b4a38;
        }
    }
    ctx->pc = 0x1B4A30u;
label_1b4a30:
    // 0x1b4a30: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b4a34:
    if (ctx->pc == 0x1B4A34u) {
        ctx->pc = 0x1B4A38u;
        goto label_1b4a38;
    }
    ctx->pc = 0x1B4A30u;
    {
        const bool branch_taken_0x1b4a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4a30) {
            ctx->pc = 0x1B4A40u;
            goto label_1b4a40;
        }
    }
    ctx->pc = 0x1B4A38u;
label_1b4a38:
    // 0x1b4a38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b4a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4a3c:
    // 0x1b4a3c: 0x0  nop
    ctx->pc = 0x1b4a3cu;
    // NOP
label_1b4a40:
    // 0x1b4a40: 0x1600fff2  bnez        $s0, . + 4 + (-0xE << 2)
label_1b4a44:
    if (ctx->pc == 0x1B4A44u) {
        ctx->pc = 0x1B4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A40u;
        // 0x1b4a44: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4A48u;
        goto label_1b4a48;
    }
    ctx->pc = 0x1B4A40u;
    {
        const bool branch_taken_0x1b4a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A40u;
        // 0x1b4a44: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4a40) {
            ctx->pc = 0x1B4A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4a0c;
        }
    }
    ctx->pc = 0x1B4A48u;
label_1b4a48:
    // 0x1b4a48: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b4a48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b4a4c:
    // 0x1b4a4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b4a50:
    // 0x1b4a50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4a50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4a54:
    // 0x1b4a54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b4a58:
    // 0x1b4a58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1b4a5c:
    // 0x1b4a5c: 0x3e00008  jr          $ra
label_1b4a60:
    if (ctx->pc == 0x1B4A60u) {
        ctx->pc = 0x1B4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A5Cu;
        // 0x1b4a60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4A64u;
        goto label_1b4a64;
    }
    ctx->pc = 0x1B4A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A5Cu;
        // 0x1b4a60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4A64u;
label_1b4a64:
    // 0x1b4a64: 0x0  nop
    ctx->pc = 0x1b4a64u;
    // NOP
label_1b4a68:
    // 0x1b4a68: 0x0  nop
    ctx->pc = 0x1b4a68u;
    // NOP
label_1b4a6c:
    // 0x1b4a6c: 0x0  nop
    ctx->pc = 0x1b4a6cu;
    // NOP
    ctx->pc = 0x1b4a70u;
}
