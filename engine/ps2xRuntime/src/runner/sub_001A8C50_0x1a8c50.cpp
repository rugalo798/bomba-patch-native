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

// Function: sub_001A8C50
// Address: 0x1a8c50 - 0x1a8dc0
void sub_001A8C50_0x1a8c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8C50_0x1a8c50");
#endif

    switch (ctx->pc) {
        case 0x1a8c7cu: goto label_1a8c7c;
        case 0x1a8c94u: goto label_1a8c94;
        case 0x1a8ca4u: goto label_1a8ca4;
        case 0x1a8cb4u: goto label_1a8cb4;
        case 0x1a8cc8u: goto label_1a8cc8;
        case 0x1a8cd8u: goto label_1a8cd8;
        case 0x1a8ce8u: goto label_1a8ce8;
        case 0x1a8cf0u: goto label_1a8cf0;
        case 0x1a8cf8u: goto label_1a8cf8;
        case 0x1a8d10u: goto label_1a8d10;
        case 0x1a8d20u: goto label_1a8d20;
        case 0x1a8d44u: goto label_1a8d44;
        case 0x1a8d58u: goto label_1a8d58;
        case 0x1a8d6cu: goto label_1a8d6c;
        case 0x1a8d80u: goto label_1a8d80;
        case 0x1a8d94u: goto label_1a8d94;
        case 0x1a8da8u: goto label_1a8da8;
        default: break;
    }

    ctx->pc = 0x1a8c50u;

    // 0x1a8c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a8c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a8c54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a8c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a8c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8c5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a8c60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a8c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c64: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x1a8c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1a8c68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8C68u;
    {
        const bool branch_taken_0x1a8c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C68u;
        // 0x1a8c6c: 0x241026d4  addiu       $s0, $zero, 0x26D4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9940));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c68) {
            ctx->pc = 0x1A8C74u;
            goto label_1a8c74;
        }
    }
    ctx->pc = 0x1A8C70u;
    // 0x1a8c70: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a8c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1a8c74:
    // 0x1a8c74: 0xc050250  jal         func_140940
    ctx->pc = 0x1A8C74u;
    SET_GPR_U32(ctx, 31, 0x1A8C7Cu);
    ctx->pc = 0x1A8C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C74u;
    // 0x1a8c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A8C74u, 0x1A8C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C7Cu;
label_1a8c7c:
    // 0x1a8c7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A8C7Cu;
    {
        const bool branch_taken_0x1a8c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8c7c) {
            ctx->pc = 0x1A8CC8u;
            goto label_1a8cc8;
        }
    }
    ctx->pc = 0x1A8C84u;
    // 0x1a8c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c88: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x1a8c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x1a8c8c: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x1A8C8Cu;
    SET_GPR_U32(ctx, 31, 0x1A8C94u);
    ctx->pc = 0x1A8C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C8Cu;
    // 0x1a8c90: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x1A8C8Cu, 0x1A8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C94u;
label_1a8c94:
    // 0x1a8c94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c98: 0x2405007d  addiu       $a1, $zero, 0x7D
    ctx->pc = 0x1a8c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1a8c9c: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x1A8C9Cu;
    SET_GPR_U32(ctx, 31, 0x1A8CA4u);
    ctx->pc = 0x1A8CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C9Cu;
    // 0x1a8ca0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x1A8C9Cu, 0x1A8CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8CA4u;
label_1a8ca4:
    // 0x1a8ca4: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x1a8ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a8ca8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8cac: 0xc069db8  jal         func_1A76E0
    ctx->pc = 0x1A8CACu;
    SET_GPR_U32(ctx, 31, 0x1A8CB4u);
    ctx->pc = 0x1A8CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8CACu;
    // 0x1a8cb0: 0x2405007d  addiu       $a1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76E0u, 0x1A8CACu, 0x1A8CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8CB4u;
label_1a8cb4:
    // 0x1a8cb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1a8cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1a8cb8: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A8CB8u;
    {
        const bool branch_taken_0x1a8cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8cb8) {
            ctx->pc = 0x1A8CF0u;
            goto label_1a8cf0;
        }
    }
    ctx->pc = 0x1A8CC0u;
    // 0x1a8cc0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1A8CC0u;
    {
        const bool branch_taken_0x1a8cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8CC0u;
        // 0x1a8cc4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8cc0) {
            ctx->pc = 0x1A8DACu;
            goto label_1a8dac;
        }
    }
    ctx->pc = 0x1A8CC8u;
label_1a8cc8:
    // 0x1a8cc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ccc: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x1a8cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x1a8cd0: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x1A8CD0u;
    SET_GPR_U32(ctx, 31, 0x1A8CD8u);
    ctx->pc = 0x1A8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8CD0u;
    // 0x1a8cd4: 0x2406238d  addiu       $a2, $zero, 0x238D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x1A8CD0u, 0x1A8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8CD8u;
label_1a8cd8:
    // 0x1a8cd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8cdc: 0x2405007d  addiu       $a1, $zero, 0x7D
    ctx->pc = 0x1a8cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1a8ce0: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x1A8CE0u;
    SET_GPR_U32(ctx, 31, 0x1A8CE8u);
    ctx->pc = 0x1A8CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8CE0u;
    // 0x1a8ce4: 0x2406238d  addiu       $a2, $zero, 0x238D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x1A8CE0u, 0x1A8CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8CE8u;
label_1a8ce8:
    // 0x1a8ce8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1A8CE8u;
    {
        const bool branch_taken_0x1a8ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8ce8) {
            ctx->pc = 0x1A8DA8u;
            goto label_1a8da8;
        }
    }
    ctx->pc = 0x1A8CF0u;
label_1a8cf0:
    // 0x1a8cf0: 0xc050250  jal         func_140940
    ctx->pc = 0x1A8CF0u;
    SET_GPR_U32(ctx, 31, 0x1A8CF8u);
    ctx->pc = 0x1A8CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8CF0u;
    // 0x1a8cf4: 0x26040002  addiu       $a0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A8CF0u, 0x1A8CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8CF8u;
label_1a8cf8:
    // 0x1a8cf8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1A8CF8u;
    {
        const bool branch_taken_0x1a8cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8cf8) {
            ctx->pc = 0x1A8DA8u;
            goto label_1a8da8;
        }
    }
    ctx->pc = 0x1A8D00u;
    // 0x1a8d00: 0x26060002  addiu       $a2, $s0, 0x2
    ctx->pc = 0x1a8d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1a8d04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d08: 0xc069db8  jal         func_1A76E0
    ctx->pc = 0x1A8D08u;
    SET_GPR_U32(ctx, 31, 0x1A8D10u);
    ctx->pc = 0x1A8D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D08u;
    // 0x1a8d0c: 0x2405007c  addiu       $a1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76E0u, 0x1A8D08u, 0x1A8D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D10u;
label_1a8d10:
    // 0x1a8d10: 0x26060003  addiu       $a2, $s0, 0x3
    ctx->pc = 0x1a8d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1a8d14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d18: 0xc069db8  jal         func_1A76E0
    ctx->pc = 0x1A8D18u;
    SET_GPR_U32(ctx, 31, 0x1A8D20u);
    ctx->pc = 0x1A8D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D18u;
    // 0x1a8d1c: 0x2405007d  addiu       $a1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76E0u, 0x1A8D18u, 0x1A8D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D20u;
label_1a8d20:
    // 0x1a8d20: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1a8d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1a8d24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a8d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8d28: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A8D28u;
    {
        const bool branch_taken_0x1a8d28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a8d28) {
            ctx->pc = 0x1A8DA8u;
            goto label_1a8da8;
        }
    }
    ctx->pc = 0x1A8D30u;
    // 0x1a8d30: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a8d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a8d34: 0x26070002  addiu       $a3, $s0, 0x2
    ctx->pc = 0x1a8d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1a8d38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a8d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a8d3c: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A8D3Cu;
    SET_GPR_U32(ctx, 31, 0x1A8D44u);
    ctx->pc = 0x1A8D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D3Cu;
    // 0x1a8d40: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A8D3Cu, 0x1A8D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D44u;
label_1a8d44:
    // 0x1a8d44: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a8d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a8d48: 0x26070003  addiu       $a3, $s0, 0x3
    ctx->pc = 0x1a8d48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1a8d4c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a8d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a8d50: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A8D50u;
    SET_GPR_U32(ctx, 31, 0x1A8D58u);
    ctx->pc = 0x1A8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D50u;
    // 0x1a8d54: 0x2406007d  addiu       $a2, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A8D50u, 0x1A8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D58u;
label_1a8d58:
    // 0x1a8d58: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a8d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a8d5c: 0x26070002  addiu       $a3, $s0, 0x2
    ctx->pc = 0x1a8d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1a8d60: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a8d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a8d64: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A8D64u;
    SET_GPR_U32(ctx, 31, 0x1A8D6Cu);
    ctx->pc = 0x1A8D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D64u;
    // 0x1a8d68: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A8D64u, 0x1A8D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D6Cu;
label_1a8d6c:
    // 0x1a8d6c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a8d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a8d70: 0x26070003  addiu       $a3, $s0, 0x3
    ctx->pc = 0x1a8d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1a8d74: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a8d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a8d78: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A8D78u;
    SET_GPR_U32(ctx, 31, 0x1A8D80u);
    ctx->pc = 0x1A8D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D78u;
    // 0x1a8d7c: 0x2406007d  addiu       $a2, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A8D78u, 0x1A8D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D80u;
label_1a8d80:
    // 0x1a8d80: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a8d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a8d84: 0x26070002  addiu       $a3, $s0, 0x2
    ctx->pc = 0x1a8d84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1a8d88: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a8d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a8d8c: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A8D8Cu;
    SET_GPR_U32(ctx, 31, 0x1A8D94u);
    ctx->pc = 0x1A8D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D8Cu;
    // 0x1a8d90: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A8D8Cu, 0x1A8D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D94u;
label_1a8d94:
    // 0x1a8d94: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a8d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a8d98: 0x26070003  addiu       $a3, $s0, 0x3
    ctx->pc = 0x1a8d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1a8d9c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a8d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a8da0: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A8DA0u;
    SET_GPR_U32(ctx, 31, 0x1A8DA8u);
    ctx->pc = 0x1A8DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8DA0u;
    // 0x1a8da4: 0x2406007d  addiu       $a2, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A8DA0u, 0x1A8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8DA8u;
label_1a8da8:
    // 0x1a8da8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a8da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a8dac:
    // 0x1a8dac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8db0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8db4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8DB4u;
        // 0x1a8db8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8DBCu;
    // 0x1a8dbc: 0x0  nop
    ctx->pc = 0x1a8dbcu;
    // NOP
    ctx->pc = 0x1a8dc0u;
}
