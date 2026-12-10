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

// Function: sub_0030A0F0
// Address: 0x30a0f0 - 0x30a1f0
void sub_0030A0F0_0x30a0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A0F0_0x30a0f0");
#endif

    switch (ctx->pc) {
        case 0x30a118u: goto label_30a118;
        case 0x30a16cu: goto label_30a16c;
        case 0x30a178u: goto label_30a178;
        case 0x30a190u: goto label_30a190;
        case 0x30a1a4u: goto label_30a1a4;
        case 0x30a1b0u: goto label_30a1b0;
        case 0x30a1ccu: goto label_30a1cc;
        default: break;
    }

    ctx->pc = 0x30a0f0u;

    // 0x30a0f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30a0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30a0f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30a0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30a0f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30a0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30a0fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30a0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30a100: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30a100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a104: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30a104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a108: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30a108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30a10c: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30a10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x30a110: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30A110u;
    SET_GPR_U32(ctx, 31, 0x30A118u);
    ctx->pc = 0x30A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A110u;
    // 0x30a114: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30A110u, 0x30A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A118u;
label_30a118:
    // 0x30a118: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30a118u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30a11c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30a11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30a120: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30a120u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30a124: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30a124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30a128: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a12c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30a12cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30a130: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30a130u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a134: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30a134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30a138: 0x2234021  addu        $t0, $s1, $v1
    ctx->pc = 0x30a138u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x30a13c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a140: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30a140u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a144: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30a144u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30a148: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30a148u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30a14c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30a14cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a150: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30a150u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a154: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30a154u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30a158: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30a158u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30a15c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30a15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30a160: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30a160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30a164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30a164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a168: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30a168u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30a16c:
    // 0x30a16c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30a16cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30a170: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x30A170u;
    {
        const bool branch_taken_0x30a170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30a170) {
            ctx->pc = 0x30A1B0u;
            goto label_30a1b0;
        }
    }
    ctx->pc = 0x30A178u;
label_30a178:
    // 0x30a178: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30a178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30a17c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30a17cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30a180: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30a180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30a184: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30A184u;
    {
        const bool branch_taken_0x30a184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a184) {
            ctx->pc = 0x30A16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a16c;
        }
    }
    ctx->pc = 0x30A18Cu;
    // 0x30a18c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30a18cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a190:
    // 0x30a190: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30A190u;
    {
        const bool branch_taken_0x30a190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a190) {
            ctx->pc = 0x30A194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A190u;
            // 0x30a194: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A1A4u;
            goto label_30a1a4;
        }
    }
    ctx->pc = 0x30A198u;
    // 0x30a198: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x30a198u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x30a19c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30A19Cu;
    {
        const bool branch_taken_0x30a19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A19Cu;
        // 0x30a1a0: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a19c) {
            ctx->pc = 0x30A1A8u;
            goto label_30a1a8;
        }
    }
    ctx->pc = 0x30A1A4u;
label_30a1a4:
    // 0x30a1a4: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x30a1a4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_30a1a8:
    // 0x30a1a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30A1A8u;
    {
        const bool branch_taken_0x30a1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A1A8u;
        // 0x30a1ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a1a8) {
            ctx->pc = 0x30A1CCu;
            goto label_30a1cc;
        }
    }
    ctx->pc = 0x30A1B0u;
label_30a1b0:
    // 0x30a1b0: 0x1080fff1  beqz        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x30A1B0u;
    {
        const bool branch_taken_0x30a1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a1b0) {
            ctx->pc = 0x30A178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a178;
        }
    }
    ctx->pc = 0x30A1B8u;
    // 0x30a1b8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30a1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30a1bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30a1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a1c0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30a1c4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30A1C4u;
    {
        const bool branch_taken_0x30a1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A1C4u;
        // 0x30a1c8: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a1c4) {
            ctx->pc = 0x30A190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a190;
        }
    }
    ctx->pc = 0x30A1CCu;
label_30a1cc:
    // 0x30a1cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30a1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30a1d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30a1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30a1d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30a1d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30a1d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30a1d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x30A1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A1DCu;
        // 0x30a1e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A1E4u;
    // 0x30a1e4: 0x0  nop
    ctx->pc = 0x30a1e4u;
    // NOP
    // 0x30a1e8: 0x0  nop
    ctx->pc = 0x30a1e8u;
    // NOP
    // 0x30a1ec: 0x0  nop
    ctx->pc = 0x30a1ecu;
    // NOP
    ctx->pc = 0x30a1f0u;
}
