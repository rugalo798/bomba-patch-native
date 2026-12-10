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

// Function: sub_0030A3B0
// Address: 0x30a3b0 - 0x30a4b0
void sub_0030A3B0_0x30a3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A3B0_0x30a3b0");
#endif

    switch (ctx->pc) {
        case 0x30a3d8u: goto label_30a3d8;
        case 0x30a42cu: goto label_30a42c;
        case 0x30a438u: goto label_30a438;
        case 0x30a450u: goto label_30a450;
        case 0x30a464u: goto label_30a464;
        case 0x30a470u: goto label_30a470;
        case 0x30a48cu: goto label_30a48c;
        default: break;
    }

    ctx->pc = 0x30a3b0u;

    // 0x30a3b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30a3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30a3b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30a3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30a3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30a3bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30a3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30a3c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30a3c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a3c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30a3c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a3c8: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30a3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30a3cc: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30a3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x30a3d0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30A3D0u;
    SET_GPR_U32(ctx, 31, 0x30A3D8u);
    ctx->pc = 0x30A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A3D0u;
    // 0x30a3d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30A3D0u, 0x30A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A3D8u;
label_30a3d8:
    // 0x30a3d8: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30a3d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30a3dc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30a3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30a3e0: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30a3e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30a3e4: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30a3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30a3e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a3e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a3ec: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30a3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30a3f0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30a3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a3f4: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30a3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30a3f8: 0x2234021  addu        $t0, $s1, $v1
    ctx->pc = 0x30a3f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x30a3fc: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30a3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a400: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30a400u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a404: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30a404u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30a408: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30a408u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30a40c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30a40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a410: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30a410u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a414: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30a414u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30a418: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30a418u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30a41c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30a420: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30a420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30a424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30a424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a428: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30a428u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30a42c:
    // 0x30a42c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30a42cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30a430: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x30A430u;
    {
        const bool branch_taken_0x30a430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30a430) {
            ctx->pc = 0x30A470u;
            goto label_30a470;
        }
    }
    ctx->pc = 0x30A438u;
label_30a438:
    // 0x30a438: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30a438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30a43c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30a43cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30a440: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30a440u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30a444: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30A444u;
    {
        const bool branch_taken_0x30a444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a444) {
            ctx->pc = 0x30A42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a42c;
        }
    }
    ctx->pc = 0x30A44Cu;
    // 0x30a44c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30a44cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a450:
    // 0x30a450: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30A450u;
    {
        const bool branch_taken_0x30a450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a450) {
            ctx->pc = 0x30A454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A450u;
            // 0x30a454: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A464u;
            goto label_30a464;
        }
    }
    ctx->pc = 0x30A458u;
    // 0x30a458: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x30a458u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x30a45c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30A45Cu;
    {
        const bool branch_taken_0x30a45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A45Cu;
        // 0x30a460: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a45c) {
            ctx->pc = 0x30A468u;
            goto label_30a468;
        }
    }
    ctx->pc = 0x30A464u;
label_30a464:
    // 0x30a464: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x30a464u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_30a468:
    // 0x30a468: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30A468u;
    {
        const bool branch_taken_0x30a468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A468u;
        // 0x30a46c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a468) {
            ctx->pc = 0x30A48Cu;
            goto label_30a48c;
        }
    }
    ctx->pc = 0x30A470u;
label_30a470:
    // 0x30a470: 0x1080fff1  beqz        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x30A470u;
    {
        const bool branch_taken_0x30a470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a470) {
            ctx->pc = 0x30A438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a438;
        }
    }
    ctx->pc = 0x30A478u;
    // 0x30a478: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30a478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30a47c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a480: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30a480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30a484: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30A484u;
    {
        const bool branch_taken_0x30a484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A484u;
        // 0x30a488: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a484) {
            ctx->pc = 0x30A450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a450;
        }
    }
    ctx->pc = 0x30A48Cu;
label_30a48c:
    // 0x30a48c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30a48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30a490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30a490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30a494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30a494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30a498: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30a498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a49c: 0x3e00008  jr          $ra
    ctx->pc = 0x30A49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A49Cu;
        // 0x30a4a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A4A4u;
    // 0x30a4a4: 0x0  nop
    ctx->pc = 0x30a4a4u;
    // NOP
    // 0x30a4a8: 0x0  nop
    ctx->pc = 0x30a4a8u;
    // NOP
    // 0x30a4ac: 0x0  nop
    ctx->pc = 0x30a4acu;
    // NOP
    ctx->pc = 0x30a4b0u;
}
