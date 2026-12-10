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

// Function: sub_0022B6E0
// Address: 0x22b6e0 - 0x22bb80
void sub_0022B6E0_0x22b6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B6E0_0x22b6e0");
#endif

    switch (ctx->pc) {
        case 0x22b720u: goto label_22b720;
        case 0x22b728u: goto label_22b728;
        case 0x22b760u: goto label_22b760;
        case 0x22b798u: goto label_22b798;
        case 0x22b7e8u: goto label_22b7e8;
        case 0x22b810u: goto label_22b810;
        case 0x22b820u: goto label_22b820;
        case 0x22b8d4u: goto label_22b8d4;
        case 0x22b924u: goto label_22b924;
        case 0x22b950u: goto label_22b950;
        case 0x22b960u: goto label_22b960;
        case 0x22b994u: goto label_22b994;
        case 0x22b99cu: goto label_22b99c;
        case 0x22b9a4u: goto label_22b9a4;
        case 0x22b9d4u: goto label_22b9d4;
        case 0x22b9e8u: goto label_22b9e8;
        case 0x22b9f0u: goto label_22b9f0;
        case 0x22ba5cu: goto label_22ba5c;
        case 0x22ba8cu: goto label_22ba8c;
        case 0x22baa0u: goto label_22baa0;
        case 0x22bab4u: goto label_22bab4;
        case 0x22bb2cu: goto label_22bb2c;
        case 0x22bb48u: goto label_22bb48;
        default: break;
    }

    ctx->pc = 0x22b6e0u;

    // 0x22b6e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x22b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x22b6e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22b6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x22b6e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22b6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22b6ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22b6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22b6f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22b6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22b6f4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x22b6f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b6f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22b6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22b6fc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x22b6fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b700: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22b700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22b704: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22b704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22b708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22b70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22b70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22b710: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22b714: 0xa3a600df  sb          $a2, 0xDF($sp)
    ctx->pc = 0x22b714u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 223), (uint8_t)GPR_U32(ctx, 6));
    // 0x22b718: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22B718u;
    SET_GPR_U32(ctx, 31, 0x22B720u);
    ctx->pc = 0x22B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B718u;
    // 0x22b71c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22B718u, 0x22B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B720u;
label_22b720:
    // 0x22b720: 0xc08a010  jal         func_228040
    ctx->pc = 0x22B720u;
    SET_GPR_U32(ctx, 31, 0x22B728u);
    ctx->pc = 0x22B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B720u;
    // 0x22b724: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22B720u, 0x22B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B728u;
label_22b728:
    // 0x22b728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b72c: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x22B72Cu;
    {
        const bool branch_taken_0x22b72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b72c) {
            ctx->pc = 0x22B790u;
            goto label_22b790;
        }
    }
    ctx->pc = 0x22B734u;
    // 0x22b734: 0x528000e3  beql        $s4, $zero, . + 4 + (0xE3 << 2)
    ctx->pc = 0x22B734u;
    {
        const bool branch_taken_0x22b734 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b734) {
            ctx->pc = 0x22B738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B734u;
            // 0x22b738: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22B73Cu;
    // 0x22b73c: 0x321300ff  andi        $s3, $s0, 0xFF
    ctx->pc = 0x22b73cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22b740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b744: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22b744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22b748: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22b748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b74c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22b750: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x22b750u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b754: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x22b754u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b758: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x22b758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x22b75c: 0x905e4abb  lbu         $fp, 0x4ABB($v0)
    ctx->pc = 0x22b75cu;
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19131)));
label_22b760:
    // 0x22b760: 0x93082a  slt         $at, $a0, $s3
    ctx->pc = 0x22b760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b764: 0x1020008d  beqz        $at, . + 4 + (0x8D << 2)
    ctx->pc = 0x22B764u;
    {
        const bool branch_taken_0x22b764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b764) {
            ctx->pc = 0x22B99Cu;
            goto label_22b99c;
        }
    }
    ctx->pc = 0x22B76Cu;
    // 0x22b76c: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x22b76cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22b770: 0x1020008a  beqz        $at, . + 4 + (0x8A << 2)
    ctx->pc = 0x22B770u;
    {
        const bool branch_taken_0x22b770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b770) {
            ctx->pc = 0x22B99Cu;
            goto label_22b99c;
        }
    }
    ctx->pc = 0x22B778u;
    // 0x22b778: 0x90624ab8  lbu         $v0, 0x4AB8($v1)
    ctx->pc = 0x22b778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19128)));
    // 0x22b77c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x22b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22b780: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x22b780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22b784: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x22B784u;
    {
        const bool branch_taken_0x22b784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B784u;
        // 0x22b788: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b784) {
            ctx->pc = 0x22B760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b760;
        }
    }
    ctx->pc = 0x22B78Cu;
    // 0x22b78c: 0x0  nop
    ctx->pc = 0x22b78cu;
    // NOP
label_22b790:
    // 0x22b790: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x22B790u;
    {
        const bool branch_taken_0x22b790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B790u;
        // 0x22b794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b790) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22B798u;
label_22b798:
    // 0x22b798: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22b798u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b79c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22b79cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b7a0: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x22B7A0u;
    {
        const bool branch_taken_0x22b7a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7A0u;
        // 0x22b7a4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7a0) {
            ctx->pc = 0x22B8F8u;
            goto label_22b8f8;
        }
    }
    ctx->pc = 0x22B7A8u;
    // 0x22b7a8: 0x2662fff8  addiu       $v0, $s3, -0x8
    ctx->pc = 0x22b7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
    // 0x22b7ac: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x22b7acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22b7b0: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x22B7B0u;
    {
        const bool branch_taken_0x22b7b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7B0u;
        // 0x22b7b4: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7b0) {
            ctx->pc = 0x22B8B8u;
            goto label_22b8b8;
        }
    }
    ctx->pc = 0x22B7B8u;
    // 0x22b7b8: 0x260082a  slt         $at, $s3, $zero
    ctx->pc = 0x22b7b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x22b7bc: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x22b7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x22b7c0: 0x14200084  bnez        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x22B7C0u;
    {
        const bool branch_taken_0x22b7c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7C0u;
        // 0x22b7c4: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7c0) {
            ctx->pc = 0x22B9D4u;
            goto label_22b9d4;
        }
    }
    ctx->pc = 0x22B7C8u;
    // 0x22b7c8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x22b7c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x22b7cc: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x22b7ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x22b7d0: 0x261082a  slt         $at, $s3, $at
    ctx->pc = 0x22b7d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x22b7d4: 0x1020007f  beqz        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x22B7D4u;
    {
        const bool branch_taken_0x22b7d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b7d4) {
            ctx->pc = 0x22B9D4u;
            goto label_22b9d4;
        }
    }
    ctx->pc = 0x22B7DCu;
    // 0x22b7dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b7e0: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x22B7E0u;
    {
        const bool branch_taken_0x22b7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7E0u;
        // 0x22b7e4: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7e0) {
            ctx->pc = 0x22B9D4u;
            goto label_22b9d4;
        }
    }
    ctx->pc = 0x22B7E8u;
label_22b7e8:
    // 0x22b7e8: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x22b7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x22b7ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22B7ECu;
    {
        const bool branch_taken_0x22b7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7ECu;
        // 0x22b7f0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7ec) {
            ctx->pc = 0x22B800u;
            goto label_22b800;
        }
    }
    ctx->pc = 0x22B7F4u;
    // 0x22b7f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22B7F4u;
    {
        const bool branch_taken_0x22b7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b7f4) {
            ctx->pc = 0x22B800u;
            goto label_22b800;
        }
    }
    ctx->pc = 0x22B7FCu;
    // 0x22b7fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x22b7fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22b800:
    // 0x22b800: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B800u;
    {
        const bool branch_taken_0x22b800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b800) {
            ctx->pc = 0x22B810u;
            goto label_22b810;
        }
    }
    ctx->pc = 0x22B808u;
    // 0x22b808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b80c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x22b80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_22b810:
    // 0x22b810: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22b810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22b814: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x22B814u;
    {
        const bool branch_taken_0x22b814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b814) {
            ctx->pc = 0x22B8B8u;
            goto label_22b8b8;
        }
    }
    ctx->pc = 0x22B81Cu;
    // 0x22b81c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x22b81cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22b820:
    // 0x22b820: 0x90444abb  lbu         $a0, 0x4ABB($v0)
    ctx->pc = 0x22b820u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19131)));
    // 0x22b824: 0x90434ab9  lbu         $v1, 0x4AB9($v0)
    ctx->pc = 0x22b824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22b828: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b82c: 0x90444ac7  lbu         $a0, 0x4AC7($v0)
    ctx->pc = 0x22b82cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19143)));
    // 0x22b830: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x22b830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x22b834: 0x90434ac5  lbu         $v1, 0x4AC5($v0)
    ctx->pc = 0x22b834u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19141)));
    // 0x22b838: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b838u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b83c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x22b83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b840: 0x90444ad3  lbu         $a0, 0x4AD3($v0)
    ctx->pc = 0x22b840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19155)));
    // 0x22b844: 0x90434ad1  lbu         $v1, 0x4AD1($v0)
    ctx->pc = 0x22b844u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19153)));
    // 0x22b848: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b84c: 0x90444adf  lbu         $a0, 0x4ADF($v0)
    ctx->pc = 0x22b84cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19167)));
    // 0x22b850: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22b850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22b854: 0x90434add  lbu         $v1, 0x4ADD($v0)
    ctx->pc = 0x22b854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19165)));
    // 0x22b858: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b858u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b85c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x22b85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b860: 0x90444aeb  lbu         $a0, 0x4AEB($v0)
    ctx->pc = 0x22b860u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19179)));
    // 0x22b864: 0x90434ae9  lbu         $v1, 0x4AE9($v0)
    ctx->pc = 0x22b864u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19177)));
    // 0x22b868: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b86c: 0x90444af7  lbu         $a0, 0x4AF7($v0)
    ctx->pc = 0x22b86cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19191)));
    // 0x22b870: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22b870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22b874: 0x90434af5  lbu         $v1, 0x4AF5($v0)
    ctx->pc = 0x22b874u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19189)));
    // 0x22b878: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b87c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x22b87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b880: 0x90444b03  lbu         $a0, 0x4B03($v0)
    ctx->pc = 0x22b880u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19203)));
    // 0x22b884: 0x90434b01  lbu         $v1, 0x4B01($v0)
    ctx->pc = 0x22b884u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19201)));
    // 0x22b888: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x22b888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22b88c: 0x90444b0f  lbu         $a0, 0x4B0F($v0)
    ctx->pc = 0x22b88cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19215)));
    // 0x22b890: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22b890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22b894: 0x90434b0d  lbu         $v1, 0x4B0D($v0)
    ctx->pc = 0x22b894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19213)));
    // 0x22b898: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x22b898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b89c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x22b89cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x22b8a0: 0xa3a821  addu        $s5, $a1, $v1
    ctx->pc = 0x22b8a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22b8a4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x22b8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22b8a8: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x22b8a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22b8ac: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x22B8ACu;
    {
        const bool branch_taken_0x22b8ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8ACu;
        // 0x22b8b0: 0x24420060  addiu       $v0, $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b8ac) {
            ctx->pc = 0x22B820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b820;
        }
    }
    ctx->pc = 0x22B8B4u;
    // 0x22b8b4: 0x0  nop
    ctx->pc = 0x22b8b4u;
    // NOP
label_22b8b8:
    // 0x22b8b8: 0x253082a  slt         $at, $s2, $s3
    ctx->pc = 0x22b8b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b8bc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x22B8BCu;
    {
        const bool branch_taken_0x22b8bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b8bc) {
            ctx->pc = 0x22B8F8u;
            goto label_22b8f8;
        }
    }
    ctx->pc = 0x22B8C4u;
    // 0x22b8c4: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x22b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x22b8c8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x22b8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22b8cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b8d0: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x22b8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_22b8d4:
    // 0x22b8d4: 0x90834abb  lbu         $v1, 0x4ABB($a0)
    ctx->pc = 0x22b8d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19131)));
    // 0x22b8d8: 0x90824ab9  lbu         $v0, 0x4AB9($a0)
    ctx->pc = 0x22b8d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19129)));
    // 0x22b8dc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x22b8dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b8e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x22b8e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x22b8e4: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x22b8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x22b8e8: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x22b8e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22b8ec: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22B8ECu;
    {
        const bool branch_taken_0x22b8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8ECu;
        // 0x22b8f0: 0x2a3a821  addu        $s5, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b8ec) {
            ctx->pc = 0x22B8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b8d4;
        }
    }
    ctx->pc = 0x22B8F4u;
    // 0x22b8f4: 0x0  nop
    ctx->pc = 0x22b8f4u;
    // NOP
label_22b8f8:
    // 0x22b8f8: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x22b8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x22b8fc: 0x24524ab9  addiu       $s2, $v0, 0x4AB9
    ctx->pc = 0x22b8fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19129));
    // 0x22b900: 0x32d100ff  andi        $s1, $s6, 0xFF
    ctx->pc = 0x22b900u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x22b904: 0x90424ab9  lbu         $v0, 0x4AB9($v0)
    ctx->pc = 0x22b904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22b908: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x22b908u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22b90c: 0x1010  mfhi        $v0
    ctx->pc = 0x22b90cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x22b910: 0x3c21818  mult        $v1, $fp, $v0
    ctx->pc = 0x22b910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b914: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x22b914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x22b918: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x22b918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x22b91c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22B91Cu;
    {
        const bool branch_taken_0x22b91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B91Cu;
        // 0x22b920: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b91c) {
            ctx->pc = 0x22B948u;
            goto label_22b948;
        }
    }
    ctx->pc = 0x22B924u;
label_22b924:
    // 0x22b924: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x22b924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x22b928: 0x24524ab9  addiu       $s2, $v0, 0x4AB9
    ctx->pc = 0x22b928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19129));
    // 0x22b92c: 0x32d100ff  andi        $s1, $s6, 0xFF
    ctx->pc = 0x22b92cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x22b930: 0x90424ab9  lbu         $v0, 0x4AB9($v0)
    ctx->pc = 0x22b930u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22b934: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x22b934u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22b938: 0x1010  mfhi        $v0
    ctx->pc = 0x22b938u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x22b93c: 0x3c21818  mult        $v1, $fp, $v0
    ctx->pc = 0x22b93cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b940: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x22b940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x22b944: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x22b944u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_22b948:
    // 0x22b948: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22B948u;
    SET_GPR_U32(ctx, 31, 0x22B950u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22B948u, 0x22B950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B950u;
label_22b950:
    // 0x22b950: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22b950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b954: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x22b954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x22b958: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x22B958u;
    {
        const bool branch_taken_0x22b958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22b958) {
            ctx->pc = 0x22B9E8u;
            goto label_22b9e8;
        }
    }
    ctx->pc = 0x22B960u;
label_22b960:
    // 0x22b960: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x22b960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x22b964: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22b964u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b968: 0x50600048  beql        $v1, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x22B968u;
    {
        const bool branch_taken_0x22b968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b968) {
            ctx->pc = 0x22B96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B968u;
            // 0x22b96c: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BA8Cu;
            goto label_22ba8c;
        }
    }
    ctx->pc = 0x22B970u;
    // 0x22b970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b974: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22B974u;
    {
        const bool branch_taken_0x22b974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22b974) {
            ctx->pc = 0x22B994u;
            goto label_22b994;
        }
    }
    ctx->pc = 0x22B97Cu;
    // 0x22b97c: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22b980: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22b980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22b984: 0x9042461f  lbu         $v0, 0x461F($v0)
    ctx->pc = 0x22b984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17951)));
    // 0x22b988: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22b988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22b98c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x22B98Cu;
    {
        const bool branch_taken_0x22b98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B98Cu;
        // 0x22b990: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b98c) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22B994u;
label_22b994:
    // 0x22b994: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x22B994u;
    {
        const bool branch_taken_0x22b994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B994u;
        // 0x22b998: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b994) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22B99Cu;
label_22b99c:
    // 0x22b99c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22B99Cu;
    SET_GPR_U32(ctx, 31, 0x22B9A4u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22B99Cu, 0x22B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B9A4u;
label_22b9a4:
    // 0x22b9a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22b9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b9a8: 0x2442fff1  addiu       $v0, $v0, -0xF
    ctx->pc = 0x22b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967281));
    // 0x22b9ac: 0x2c41002b  sltiu       $at, $v0, 0x2B
    ctx->pc = 0x22b9acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
    // 0x22b9b0: 0x1020ffdc  beqz        $at, . + 4 + (-0x24 << 2)
    ctx->pc = 0x22B9B0u;
    {
        const bool branch_taken_0x22b9b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b9b0) {
            ctx->pc = 0x22B924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b924;
        }
    }
    ctx->pc = 0x22B9B8u;
    // 0x22b9b8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x22b9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x22b9bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b9c0: 0x246395c0  addiu       $v1, $v1, -0x6A40
    ctx->pc = 0x22b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940096));
    // 0x22b9c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b9c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22b9cc: 0x400008  jr          $v0
    ctx->pc = 0x22B9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22B798u: goto label_22b798;
            case 0x22B924u: goto label_22b924;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B9CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22B9D4u;
label_22b9d4:
    // 0x22b9d4: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x22b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22b9d8: 0x1040ff8d  beqz        $v0, . + 4 + (-0x73 << 2)
    ctx->pc = 0x22B9D8u;
    {
        const bool branch_taken_0x22b9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b9d8) {
            ctx->pc = 0x22B810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b810;
        }
    }
    ctx->pc = 0x22B9E0u;
    // 0x22b9e0: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x22B9E0u;
    {
        const bool branch_taken_0x22b9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9E0u;
        // 0x22b9e4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b9e0) {
            ctx->pc = 0x22B7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b7e8;
        }
    }
    ctx->pc = 0x22B9E8u;
label_22b9e8:
    // 0x22b9e8: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22B9E8u;
    SET_GPR_U32(ctx, 31, 0x22B9F0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22B9E8u, 0x22B9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B9F0u;
label_22b9f0:
    // 0x22b9f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22b9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b9f4: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x22b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x22b9f8: 0x1062ffd9  beq         $v1, $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x22B9F8u;
    {
        const bool branch_taken_0x22b9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22b9f8) {
            ctx->pc = 0x22B960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b960;
        }
    }
    ctx->pc = 0x22BA00u;
    // 0x22ba00: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x22ba00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22ba04: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x22ba04u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22ba08: 0x1812  mflo        $v1
    ctx->pc = 0x22ba08u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x22ba0c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22BA0Cu;
    {
        const bool branch_taken_0x22ba0c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x22BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA0Cu;
        // 0x22ba10: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba0c) {
            ctx->pc = 0x22BA20u;
            goto label_22ba20;
        }
    }
    ctx->pc = 0x22BA14u;
    // 0x22ba14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22BA14u;
    {
        const bool branch_taken_0x22ba14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ba14) {
            ctx->pc = 0x22BA20u;
            goto label_22ba20;
        }
    }
    ctx->pc = 0x22BA1Cu;
    // 0x22ba1c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22ba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22ba20:
    // 0x22ba20: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x22BA20u;
    {
        const bool branch_taken_0x22ba20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ba20) {
            ctx->pc = 0x22BA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BA20u;
            // 0x22ba24: 0x93a200df  lbu         $v0, 0xDF($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BA5Cu;
            goto label_22ba5c;
        }
    }
    ctx->pc = 0x22BA28u;
    // 0x22ba28: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x22ba28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x22ba2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22ba2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ba30: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x22BA30u;
    {
        const bool branch_taken_0x22ba30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ba30) {
            ctx->pc = 0x22BA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BA30u;
            // 0x22ba34: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BAA0u;
            goto label_22baa0;
        }
    }
    ctx->pc = 0x22BA38u;
    // 0x22ba38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ba3c: 0x1462ffd5  bne         $v1, $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x22BA3Cu;
    {
        const bool branch_taken_0x22ba3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ba3c) {
            ctx->pc = 0x22B994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b994;
        }
    }
    ctx->pc = 0x22BA44u;
    // 0x22ba44: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22ba48: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22ba4c: 0x9042461f  lbu         $v0, 0x461F($v0)
    ctx->pc = 0x22ba4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17951)));
    // 0x22ba50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22ba54: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22BA54u;
    {
        const bool branch_taken_0x22ba54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA54u;
        // 0x22ba58: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba54) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22BA5Cu;
label_22ba5c:
    // 0x22ba5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22ba5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ba60: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x22BA60u;
    {
        const bool branch_taken_0x22ba60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ba60) {
            ctx->pc = 0x22BA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BA60u;
            // 0x22ba64: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BAB4u;
            goto label_22bab4;
        }
    }
    ctx->pc = 0x22BA68u;
    // 0x22ba68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ba6c: 0x1462ffc9  bne         $v1, $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x22BA6Cu;
    {
        const bool branch_taken_0x22ba6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ba6c) {
            ctx->pc = 0x22B994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b994;
        }
    }
    ctx->pc = 0x22BA74u;
    // 0x22ba74: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22ba78: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22ba7c: 0x9042461e  lbu         $v0, 0x461E($v0)
    ctx->pc = 0x22ba7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17950)));
    // 0x22ba80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22ba84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22BA84u;
    {
        const bool branch_taken_0x22ba84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA84u;
        // 0x22ba88: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba84) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22BA8Cu;
label_22ba8c:
    // 0x22ba8c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22ba90: 0x9042461e  lbu         $v0, 0x461E($v0)
    ctx->pc = 0x22ba90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17950)));
    // 0x22ba94: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22ba94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22ba98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22BA98u;
    {
        const bool branch_taken_0x22ba98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA98u;
        // 0x22ba9c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba98) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22BAA0u;
label_22baa0:
    // 0x22baa0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22baa4: 0x9042461e  lbu         $v0, 0x461E($v0)
    ctx->pc = 0x22baa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17950)));
    // 0x22baa8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22baac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22BAACu;
    {
        const bool branch_taken_0x22baac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAACu;
        // 0x22bab0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22baac) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22BAB4u;
label_22bab4:
    // 0x22bab4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22bab8: 0x9042461f  lbu         $v0, 0x461F($v0)
    ctx->pc = 0x22bab8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17951)));
    // 0x22babc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22babcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22bac0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22bac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22bac4:
    // 0x22bac4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22bac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22bac8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22bac8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22bacc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22baccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22bad0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22bad0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22bad4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22bad4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22bad8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22bad8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22badc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22badcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bae0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22bae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22bae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22bae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bae8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22bae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22baec: 0x3e00008  jr          $ra
    ctx->pc = 0x22BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAECu;
        // 0x22baf0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BAF4u;
    // 0x22baf4: 0x0  nop
    ctx->pc = 0x22baf4u;
    // NOP
    // 0x22baf8: 0x0  nop
    ctx->pc = 0x22baf8u;
    // NOP
    // 0x22bafc: 0x0  nop
    ctx->pc = 0x22bafcu;
    // NOP
    // 0x22bb00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22bb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22bb04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22bb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22bb08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22bb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22bb0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22bb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22bb10: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22bb10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bb14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22bb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22bb18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22bb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bb1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22bb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22bb20: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22bb20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bb24: 0xc08a010  jal         func_228040
    ctx->pc = 0x22BB24u;
    SET_GPR_U32(ctx, 31, 0x22BB2Cu);
    ctx->pc = 0x22BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB24u;
    // 0x22bb28: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22BB24u, 0x22BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB2Cu;
label_22bb2c:
    // 0x22bb2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bb30: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22BB30u;
    {
        const bool branch_taken_0x22bb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22bb30) {
            ctx->pc = 0x22BB60u;
            goto label_22bb60;
        }
    }
    ctx->pc = 0x22BB38u;
    // 0x22bb38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22bb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bb3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22bb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bb40: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x22BB40u;
    SET_GPR_U32(ctx, 31, 0x22BB48u);
    ctx->pc = 0x22BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB40u;
    // 0x22bb44: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x22BB40u, 0x22BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB48u;
label_22bb48:
    // 0x22bb48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22bb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22bb4c: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x22bb4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x22bb50: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x22BB50u;
    {
        const bool branch_taken_0x22bb50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bb50) {
            ctx->pc = 0x22BB5Cu;
            goto label_22bb5c;
        }
    }
    ctx->pc = 0x22BB58u;
    // 0x22bb58: 0x641000fe  daddiu      $s0, $zero, 0xFE
    ctx->pc = 0x22bb58u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)254);
label_22bb5c:
    // 0x22bb5c: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x22bb5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_22bb60:
    // 0x22bb60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22bb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22bb64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22bb64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bb68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22bb68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22bb6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22bb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bb70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22bb70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bb74: 0x3e00008  jr          $ra
    ctx->pc = 0x22BB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB74u;
        // 0x22bb78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BB7Cu;
    // 0x22bb7c: 0x0  nop
    ctx->pc = 0x22bb7cu;
    // NOP
    ctx->pc = 0x22bb80u;
}
