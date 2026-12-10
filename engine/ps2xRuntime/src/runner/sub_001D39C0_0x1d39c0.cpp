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

// Function: sub_001D39C0
// Address: 0x1d39c0 - 0x1d3ae0
void sub_001D39C0_0x1d39c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D39C0_0x1d39c0");
#endif

    switch (ctx->pc) {
        case 0x1d39e4u: goto label_1d39e4;
        case 0x1d3a24u: goto label_1d3a24;
        case 0x1d3a34u: goto label_1d3a34;
        case 0x1d3a3cu: goto label_1d3a3c;
        case 0x1d3a44u: goto label_1d3a44;
        case 0x1d3a78u: goto label_1d3a78;
        case 0x1d3a80u: goto label_1d3a80;
        case 0x1d3a88u: goto label_1d3a88;
        case 0x1d3a90u: goto label_1d3a90;
        case 0x1d3a98u: goto label_1d3a98;
        case 0x1d3abcu: goto label_1d3abc;
        case 0x1d3ac4u: goto label_1d3ac4;
        default: break;
    }

    ctx->pc = 0x1d39c0u;

    // 0x1d39c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d39c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d39c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d39c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d39c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d39c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d39cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d39ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d39d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d39d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d39d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d39d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d39d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39dc: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D39DCu;
    SET_GPR_U32(ctx, 31, 0x1D39E4u);
    ctx->pc = 0x1D39E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D39DCu;
    // 0x1d39e0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D39DCu, 0x1D39E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D39E4u;
label_1d39e4:
    // 0x1d39e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D39E4u;
    {
        const bool branch_taken_0x1d39e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d39e4) {
            ctx->pc = 0x1D39F0u;
            goto label_1d39f0;
        }
    }
    ctx->pc = 0x1D39ECu;
    // 0x1d39ec: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1d39ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d39f0:
    // 0x1d39f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d39f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d39f4: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x1d39f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1d39f8: 0x8c63a898  lw          $v1, -0x5768($v1)
    ctx->pc = 0x1d39f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944920)));
    // 0x1d39fc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1d39fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d3a00: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D3A00u;
    {
        const bool branch_taken_0x1d3a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a00) {
            ctx->pc = 0x1D3A34u;
            goto label_1d3a34;
        }
    }
    ctx->pc = 0x1D3A08u;
    // 0x1d3a08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d3a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d3a0c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3A0Cu;
    {
        const bool branch_taken_0x1d3a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a0c) {
            ctx->pc = 0x1D3A34u;
            goto label_1d3a34;
        }
    }
    ctx->pc = 0x1D3A14u;
    // 0x1d3a14: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x1d3a14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1d3a18: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3A18u;
    {
        const bool branch_taken_0x1d3a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a18) {
            ctx->pc = 0x1D3A24u;
            goto label_1d3a24;
        }
    }
    ctx->pc = 0x1D3A20u;
    // 0x1d3a20: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1d3a20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3a24:
    // 0x1d3a24: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3A24u;
    {
        const bool branch_taken_0x1d3a24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a24) {
            ctx->pc = 0x1D3A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3A24u;
            // 0x1d3a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3A3Cu;
            goto label_1d3a3c;
        }
    }
    ctx->pc = 0x1D3A2Cu;
    // 0x1d3a2c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1D3A2Cu;
    {
        const bool branch_taken_0x1d3a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A2Cu;
        // 0x1d3a30: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a2c) {
            ctx->pc = 0x1D3AC8u;
            goto label_1d3ac8;
        }
    }
    ctx->pc = 0x1D3A34u;
label_1d3a34:
    // 0x1d3a34: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D3A34u;
    {
        const bool branch_taken_0x1d3a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A34u;
        // 0x1d3a38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a34) {
            ctx->pc = 0x1D3A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3a24;
        }
    }
    ctx->pc = 0x1D3A3Cu;
label_1d3a3c:
    // 0x1d3a3c: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D3A3Cu;
    SET_GPR_U32(ctx, 31, 0x1D3A44u);
    ctx->pc = 0x1D3A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A3Cu;
    // 0x1d3a40: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D3A3Cu, 0x1D3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A44u;
label_1d3a44:
    // 0x1d3a44: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3A44u;
    {
        const bool branch_taken_0x1d3a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a44) {
            ctx->pc = 0x1D3A50u;
            goto label_1d3a50;
        }
    }
    ctx->pc = 0x1D3A4Cu;
    // 0x1d3a4c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d3a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d3a50:
    // 0x1d3a50: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3a54: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1d3a54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d3a58: 0x8c63a898  lw          $v1, -0x5768($v1)
    ctx->pc = 0x1d3a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944920)));
    // 0x1d3a5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d3a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d3a60: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3A60u;
    {
        const bool branch_taken_0x1d3a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a60) {
            ctx->pc = 0x1D3A88u;
            goto label_1d3a88;
        }
    }
    ctx->pc = 0x1D3A68u;
    // 0x1d3a68: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d3a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d3a6c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3A6Cu;
    {
        const bool branch_taken_0x1d3a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a6c) {
            ctx->pc = 0x1D3A88u;
            goto label_1d3a88;
        }
    }
    ctx->pc = 0x1D3A74u;
    // 0x1d3a74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3a78:
    // 0x1d3a78: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3A78u;
    {
        const bool branch_taken_0x1d3a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a78) {
            ctx->pc = 0x1D3A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3A78u;
            // 0x1d3a7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3A90u;
            goto label_1d3a90;
        }
    }
    ctx->pc = 0x1D3A80u;
label_1d3a80:
    // 0x1d3a80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D3A80u;
    {
        const bool branch_taken_0x1d3a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a80) {
            ctx->pc = 0x1D3AC4u;
            goto label_1d3ac4;
        }
    }
    ctx->pc = 0x1D3A88u;
label_1d3a88:
    // 0x1d3a88: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D3A88u;
    {
        const bool branch_taken_0x1d3a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A88u;
        // 0x1d3a8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a88) {
            ctx->pc = 0x1D3A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3a78;
        }
    }
    ctx->pc = 0x1D3A90u;
label_1d3a90:
    // 0x1d3a90: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D3A90u;
    SET_GPR_U32(ctx, 31, 0x1D3A98u);
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D3A90u, 0x1D3A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A98u;
label_1d3a98:
    // 0x1d3a98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3A98u;
    {
        const bool branch_taken_0x1d3a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a98) {
            ctx->pc = 0x1D3AA4u;
            goto label_1d3aa4;
        }
    }
    ctx->pc = 0x1D3AA0u;
    // 0x1d3aa0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1d3aa0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d3aa4:
    // 0x1d3aa4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d3aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d3aa8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1d3aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1d3aac: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d3aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d3ab0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1d3ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3ab4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D3AB4u;
    SET_GPR_U32(ctx, 31, 0x1D3ABCu);
    ctx->pc = 0x1D3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3AB4u;
    // 0x1d3ab8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D3AB4u, 0x1D3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3ABCu;
label_1d3abc:
    // 0x1d3abc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D3ABCu;
    {
        const bool branch_taken_0x1d3abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3ABCu;
        // 0x1d3ac0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3abc) {
            ctx->pc = 0x1D3A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3a80;
        }
    }
    ctx->pc = 0x1D3AC4u;
label_1d3ac4:
    // 0x1d3ac4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d3ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d3ac8:
    // 0x1d3ac8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d3ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3acc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3ad0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AD4u;
        // 0x1d3ad8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3ADCu;
    // 0x1d3adc: 0x0  nop
    ctx->pc = 0x1d3adcu;
    // NOP
    ctx->pc = 0x1d3ae0u;
}
