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

// Function: sub_002E1D00
// Address: 0x2e1d00 - 0x2e1fc0
void sub_002E1D00_0x2e1d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E1D00_0x2e1d00");
#endif

    switch (ctx->pc) {
        case 0x2e1d18u: goto label_2e1d18;
        case 0x2e1d28u: goto label_2e1d28;
        case 0x2e1d38u: goto label_2e1d38;
        case 0x2e1d48u: goto label_2e1d48;
        case 0x2e1d58u: goto label_2e1d58;
        case 0x2e1d60u: goto label_2e1d60;
        case 0x2e1dacu: goto label_2e1dac;
        case 0x2e1de8u: goto label_2e1de8;
        case 0x2e1decu: goto label_2e1dec;
        case 0x2e1e00u: goto label_2e1e00;
        case 0x2e1e08u: goto label_2e1e08;
        case 0x2e1e10u: goto label_2e1e10;
        case 0x2e1e2cu: goto label_2e1e2c;
        case 0x2e1e34u: goto label_2e1e34;
        case 0x2e1e50u: goto label_2e1e50;
        case 0x2e1e74u: goto label_2e1e74;
        case 0x2e1ea4u: goto label_2e1ea4;
        case 0x2e1eacu: goto label_2e1eac;
        case 0x2e1ec8u: goto label_2e1ec8;
        case 0x2e1f1cu: goto label_2e1f1c;
        case 0x2e1f58u: goto label_2e1f58;
        case 0x2e1f5cu: goto label_2e1f5c;
        case 0x2e1f70u: goto label_2e1f70;
        case 0x2e1f78u: goto label_2e1f78;
        case 0x2e1f80u: goto label_2e1f80;
        case 0x2e1f9cu: goto label_2e1f9c;
        case 0x2e1fa4u: goto label_2e1fa4;
        default: break;
    }

    ctx->pc = 0x2e1d00u;

    // 0x2e1d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e1d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e1d04: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2e1d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2e1d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e1d0c: 0x248400f0  addiu       $a0, $a0, 0xF0
    ctx->pc = 0x2e1d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x2e1d10: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x2E1D10u;
    SET_GPR_U32(ctx, 31, 0x2E1D18u);
    ctx->pc = 0x2E1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1D10u;
    // 0x2e1d14: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x2E1D10u, 0x2E1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1D18u;
label_2e1d18:
    // 0x2e1d18: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2e1d18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2e1d1c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2e1d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e1d20: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x2E1D20u;
    SET_GPR_U32(ctx, 31, 0x2E1D28u);
    ctx->pc = 0x2E1D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1D20u;
    // 0x2e1d24: 0x2484d040  addiu       $a0, $a0, -0x2FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x2E1D20u, 0x2E1D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1D28u;
label_2e1d28:
    // 0x2e1d28: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2e1d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2e1d2c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2e1d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2e1d30: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x2E1D30u;
    SET_GPR_U32(ctx, 31, 0x2E1D38u);
    ctx->pc = 0x2E1D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1D30u;
    // 0x2e1d34: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x2E1D30u, 0x2E1D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1D38u;
label_2e1d38:
    // 0x2e1d38: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2e1d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2e1d3c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2e1d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e1d40: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x2E1D40u;
    SET_GPR_U32(ctx, 31, 0x2E1D48u);
    ctx->pc = 0x2E1D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1D40u;
    // 0x2e1d44: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x2E1D40u, 0x2E1D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1D48u;
label_2e1d48:
    // 0x2e1d48: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2e1d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2e1d4c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2e1d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2e1d50: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x2E1D50u;
    SET_GPR_U32(ctx, 31, 0x2E1D58u);
    ctx->pc = 0x2E1D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1D50u;
    // 0x2e1d54: 0x2484ade0  addiu       $a0, $a0, -0x5220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x2E1D50u, 0x2E1D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1D58u;
label_2e1d58:
    // 0x2e1d58: 0xc085eec  jal         func_217BB0
    ctx->pc = 0x2E1D58u;
    SET_GPR_U32(ctx, 31, 0x2E1D60u);
    ctx->pc = 0x2E1D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1D58u;
    // 0x2e1d5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BB0u, 0x2E1D58u, 0x2E1D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1D60u;
label_2e1d60:
    // 0x2e1d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e1d64: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D64u;
        // 0x2e1d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1D6Cu;
    // 0x2e1d6c: 0x0  nop
    ctx->pc = 0x2e1d6cu;
    // NOP
    // 0x2e1d70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e1d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e1d74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e1d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e1d78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e1d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e1d7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e1d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e1d80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e1d80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1d84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e1d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e1d88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e1d88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1d8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e1d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e1d90: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2e1d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1d94: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2E1D94u;
    {
        const bool branch_taken_0x2e1d94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D94u;
        // 0x2e1d98: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1d94) {
            ctx->pc = 0x2E1E34u;
            goto label_2e1e34;
        }
    }
    ctx->pc = 0x2E1D9Cu;
    // 0x2e1d9c: 0x2a630009  slti        $v1, $s3, 0x9
    ctx->pc = 0x2e1d9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e1da0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E1DA0u;
    {
        const bool branch_taken_0x2e1da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1da0) {
            ctx->pc = 0x2E1E08u;
            goto label_2e1e08;
        }
    }
    ctx->pc = 0x2E1DA8u;
    // 0x2e1da8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e1da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1dac:
    // 0x2e1dac: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E1DACu;
    {
        const bool branch_taken_0x2e1dac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1dac) {
            ctx->pc = 0x2E1E2Cu;
            goto label_2e1e2c;
        }
    }
    ctx->pc = 0x2E1DB4u;
    // 0x2e1db4: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x2e1db4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e1db8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2E1DB8u;
    {
        const bool branch_taken_0x2e1db8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1db8) {
            ctx->pc = 0x2E1DE8u;
            goto label_2e1de8;
        }
    }
    ctx->pc = 0x2E1DC0u;
    // 0x2e1dc0: 0x2a210004  slti        $at, $s1, 0x4
    ctx->pc = 0x2e1dc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e1dc4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E1DC4u;
    {
        const bool branch_taken_0x2e1dc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1dc4) {
            ctx->pc = 0x2E1DE8u;
            goto label_2e1de8;
        }
    }
    ctx->pc = 0x2E1DCCu;
    // 0x2e1dcc: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x2e1dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2e1dd0: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2e1dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2e1dd4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2e1dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2e1dd8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2e1dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2e1ddc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2e1ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2e1de0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E1DE0u;
    {
        const bool branch_taken_0x2e1de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DE0u;
        // 0x2e1de4: 0x832821  addu        $a1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1de0) {
            ctx->pc = 0x2E1DECu;
            goto label_2e1dec;
        }
    }
    ctx->pc = 0x2E1DE8u;
label_2e1de8:
    // 0x2e1de8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e1de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1dec:
    // 0x2e1dec: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E1DECu;
    {
        const bool branch_taken_0x2e1dec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1dec) {
            ctx->pc = 0x2E1E34u;
            goto label_2e1e34;
        }
    }
    ctx->pc = 0x2E1DF4u;
    // 0x2e1df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e1df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1df8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2E1DF8u;
    SET_GPR_U32(ctx, 31, 0x2E1E00u);
    ctx->pc = 0x2E1DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1DF8u;
    // 0x2e1dfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2E1DF8u, 0x2E1E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1E00u;
label_2e1e00:
    // 0x2e1e00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E1E00u;
    {
        const bool branch_taken_0x2e1e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E00u;
        // 0x2e1e04: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1e00) {
            ctx->pc = 0x2E1E38u;
            goto label_2e1e38;
        }
    }
    ctx->pc = 0x2E1E08u;
label_2e1e08:
    // 0x2e1e08: 0xc086ddc  jal         func_21B770
    ctx->pc = 0x2E1E08u;
    SET_GPR_U32(ctx, 31, 0x2E1E10u);
    ctx->pc = 0x21B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B770u, 0x2E1E08u, 0x2E1E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1E10u;
label_2e1e10:
    // 0x2e1e10: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x2e1e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2e1e14: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2e1e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2e1e18: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e1e1c: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x2e1e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2e1e20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e1e24: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2E1E24u;
    {
        const bool branch_taken_0x2e1e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E24u;
        // 0x2e1e28: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1e24) {
            ctx->pc = 0x2E1DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1dac;
        }
    }
    ctx->pc = 0x2E1E2Cu;
label_2e1e2c:
    // 0x2e1e2c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2E1E2Cu;
    {
        const bool branch_taken_0x2e1e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E2Cu;
        // 0x2e1e30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1e2c) {
            ctx->pc = 0x2E1DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1dec;
        }
    }
    ctx->pc = 0x2E1E34u;
label_2e1e34:
    // 0x2e1e34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e1e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2e1e38:
    // 0x2e1e38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e1e38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e1e3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e1e3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e1e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e1e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e1e44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e1e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e1e48: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E48u;
        // 0x2e1e4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1E50u;
label_2e1e50:
    // 0x2e1e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e1e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e1e54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e1e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e1e58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e1e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e1e5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1e60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e1e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e1e64: 0x2a220009  slti        $v0, $s1, 0x9
    ctx->pc = 0x2e1e64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e1e68: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2E1E68u;
    {
        const bool branch_taken_0x2e1e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E68u;
        // 0x2e1e6c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1e68) {
            ctx->pc = 0x2E1EA4u;
            goto label_2e1ea4;
        }
    }
    ctx->pc = 0x2E1E70u;
    // 0x2e1e70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e1e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1e74:
    // 0x2e1e74: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E1E74u;
    {
        const bool branch_taken_0x2e1e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1e74) {
            ctx->pc = 0x2E1E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1E74u;
            // 0x2e1e78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1E90u;
            goto label_2e1e90;
        }
    }
    ctx->pc = 0x2E1E7Cu;
    // 0x2e1e7c: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x2e1e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e1e80: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1E80u;
    {
        const bool branch_taken_0x2e1e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1e80) {
            ctx->pc = 0x2E1E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1E80u;
            // 0x2e1e84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1E90u;
            goto label_2e1e90;
        }
    }
    ctx->pc = 0x2E1E88u;
    // 0x2e1e88: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2e1e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2e1e8c: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x2e1e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_2e1e90:
    // 0x2e1e90: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E1E90u;
    {
        const bool branch_taken_0x2e1e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1e90) {
            ctx->pc = 0x2E1E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1E90u;
            // 0x2e1e94: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1E9Cu;
            goto label_2e1e9c;
        }
    }
    ctx->pc = 0x2E1E98u;
    // 0x2e1e98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e1e98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1e9c:
    // 0x2e1e9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2E1E9Cu;
    {
        const bool branch_taken_0x2e1e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E9Cu;
        // 0x2e1ea0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1e9c) {
            ctx->pc = 0x2E1EC8u;
            goto label_2e1ec8;
        }
    }
    ctx->pc = 0x2E1EA4u;
label_2e1ea4:
    // 0x2e1ea4: 0xc086ddc  jal         func_21B770
    ctx->pc = 0x2E1EA4u;
    SET_GPR_U32(ctx, 31, 0x2E1EACu);
    ctx->pc = 0x21B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B770u, 0x2E1EA4u, 0x2E1EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1EACu;
label_2e1eac:
    // 0x2e1eac: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x2e1eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2e1eb0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e1eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e1eb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e1eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e1eb8: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x2e1eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e1ebc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e1ec0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2E1EC0u;
    {
        const bool branch_taken_0x2e1ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EC0u;
        // 0x2e1ec4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1ec0) {
            ctx->pc = 0x2E1E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1e74;
        }
    }
    ctx->pc = 0x2E1EC8u;
label_2e1ec8:
    // 0x2e1ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e1ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e1ecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e1eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e1ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1ED0u;
        // 0x2e1ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1ED8u;
    // 0x2e1ed8: 0x0  nop
    ctx->pc = 0x2e1ed8u;
    // NOP
    // 0x2e1edc: 0x0  nop
    ctx->pc = 0x2e1edcu;
    // NOP
    // 0x2e1ee0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e1ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e1ee4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e1ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e1ee8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e1ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e1eec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e1eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e1ef0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e1ef0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1ef4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e1ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e1ef8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e1ef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1efc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e1efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e1f00: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2e1f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1f04: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2E1F04u;
    {
        const bool branch_taken_0x2e1f04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F04u;
        // 0x2e1f08: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1f04) {
            ctx->pc = 0x2E1FA4u;
            goto label_2e1fa4;
        }
    }
    ctx->pc = 0x2E1F0Cu;
    // 0x2e1f0c: 0x2a630009  slti        $v1, $s3, 0x9
    ctx->pc = 0x2e1f0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e1f10: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E1F10u;
    {
        const bool branch_taken_0x2e1f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1f10) {
            ctx->pc = 0x2E1F78u;
            goto label_2e1f78;
        }
    }
    ctx->pc = 0x2E1F18u;
    // 0x2e1f18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e1f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f1c:
    // 0x2e1f1c: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E1F1Cu;
    {
        const bool branch_taken_0x2e1f1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1f1c) {
            ctx->pc = 0x2E1F9Cu;
            goto label_2e1f9c;
        }
    }
    ctx->pc = 0x2E1F24u;
    // 0x2e1f24: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x2e1f24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e1f28: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2E1F28u;
    {
        const bool branch_taken_0x2e1f28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1f28) {
            ctx->pc = 0x2E1F58u;
            goto label_2e1f58;
        }
    }
    ctx->pc = 0x2E1F30u;
    // 0x2e1f30: 0x2a210004  slti        $at, $s1, 0x4
    ctx->pc = 0x2e1f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e1f34: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E1F34u;
    {
        const bool branch_taken_0x2e1f34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1f34) {
            ctx->pc = 0x2E1F58u;
            goto label_2e1f58;
        }
    }
    ctx->pc = 0x2E1F3Cu;
    // 0x2e1f3c: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x2e1f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2e1f40: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2e1f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2e1f44: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2e1f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2e1f48: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2e1f48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2e1f4c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2e1f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2e1f50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E1F50u;
    {
        const bool branch_taken_0x2e1f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F50u;
        // 0x2e1f54: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1f50) {
            ctx->pc = 0x2E1F5Cu;
            goto label_2e1f5c;
        }
    }
    ctx->pc = 0x2E1F58u;
label_2e1f58:
    // 0x2e1f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e1f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f5c:
    // 0x2e1f5c: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E1F5Cu;
    {
        const bool branch_taken_0x2e1f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1f5c) {
            ctx->pc = 0x2E1FA4u;
            goto label_2e1fa4;
        }
    }
    ctx->pc = 0x2E1F64u;
    // 0x2e1f64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e1f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1f68: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2E1F68u;
    SET_GPR_U32(ctx, 31, 0x2E1F70u);
    ctx->pc = 0x2E1F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1F68u;
    // 0x2e1f6c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2E1F68u, 0x2E1F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1F70u;
label_2e1f70:
    // 0x2e1f70: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E1F70u;
    {
        const bool branch_taken_0x2e1f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F70u;
        // 0x2e1f74: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1f70) {
            ctx->pc = 0x2E1FA8u;
            goto label_2e1fa8;
        }
    }
    ctx->pc = 0x2E1F78u;
label_2e1f78:
    // 0x2e1f78: 0xc086e10  jal         func_21B840
    ctx->pc = 0x2E1F78u;
    SET_GPR_U32(ctx, 31, 0x2E1F80u);
    ctx->pc = 0x21B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B840u, 0x2E1F78u, 0x2E1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1F80u;
label_2e1f80:
    // 0x2e1f80: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x2e1f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2e1f84: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2e1f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2e1f88: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e1f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e1f8c: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x2e1f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2e1f90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e1f94: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2E1F94u;
    {
        const bool branch_taken_0x2e1f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F94u;
        // 0x2e1f98: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1f94) {
            ctx->pc = 0x2E1F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1f1c;
        }
    }
    ctx->pc = 0x2E1F9Cu;
label_2e1f9c:
    // 0x2e1f9c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2E1F9Cu;
    {
        const bool branch_taken_0x2e1f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F9Cu;
        // 0x2e1fa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1f9c) {
            ctx->pc = 0x2E1F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1f5c;
        }
    }
    ctx->pc = 0x2E1FA4u;
label_2e1fa4:
    // 0x2e1fa4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e1fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2e1fa8:
    // 0x2e1fa8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e1fa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e1fac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e1facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e1fb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e1fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e1fb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e1fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e1fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FB8u;
        // 0x2e1fbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1FC0u;
}
