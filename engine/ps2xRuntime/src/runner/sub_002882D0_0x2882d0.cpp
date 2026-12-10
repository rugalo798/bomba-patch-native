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

// Function: sub_002882D0
// Address: 0x2882d0 - 0x2883f0
void sub_002882D0_0x2882d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002882D0_0x2882d0");
#endif

    switch (ctx->pc) {
        case 0x2882f0u: goto label_2882f0;
        case 0x2882f8u: goto label_2882f8;
        case 0x288334u: goto label_288334;
        case 0x288344u: goto label_288344;
        case 0x288350u: goto label_288350;
        case 0x2883a4u: goto label_2883a4;
        case 0x2883b4u: goto label_2883b4;
        case 0x2883c0u: goto label_2883c0;
        case 0x2883d0u: goto label_2883d0;
        default: break;
    }

    ctx->pc = 0x2882d0u;

    // 0x2882d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2882d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2882d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2882d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2882d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2882d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2882dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2882dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2882e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2882e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2882e4: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x2882e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2882e8: 0xc0cd204  jal         func_334810
    ctx->pc = 0x2882E8u;
    SET_GPR_U32(ctx, 31, 0x2882F0u);
    ctx->pc = 0x2882ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2882E8u;
    // 0x2882ec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334810u, 0x2882E8u, 0x2882F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2882F0u;
label_2882f0:
    // 0x2882f0: 0xc0cd200  jal         func_334800
    ctx->pc = 0x2882F0u;
    SET_GPR_U32(ctx, 31, 0x2882F8u);
    ctx->pc = 0x334800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334800u, 0x2882F0u, 0x2882F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2882F8u;
label_2882f8:
    // 0x2882f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2882F8u;
    {
        const bool branch_taken_0x2882f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2882f8) {
            ctx->pc = 0x288320u;
            goto label_288320;
        }
    }
    ctx->pc = 0x288300u;
    // 0x288300: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x288300u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x288304: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x288304u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x288308: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x288308u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28830c: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x28830cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x288310: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x288310u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x288314: 0xa7a4003a  sh          $a0, 0x3A($sp)
    ctx->pc = 0x288314u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x288318: 0xa7a3003c  sh          $v1, 0x3C($sp)
    ctx->pc = 0x288318u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 3));
    // 0x28831c: 0xa7a2003e  sh          $v0, 0x3E($sp)
    ctx->pc = 0x28831cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 2));
label_288320:
    // 0x288320: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x288320u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x288324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x288324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288328: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x288328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x28832c: 0xc0a25bc  jal         func_2896F0
    ctx->pc = 0x28832Cu;
    SET_GPR_U32(ctx, 31, 0x288334u);
    ctx->pc = 0x288330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28832Cu;
    // 0x288330: 0xa3829fb8  sb          $v0, -0x6048($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2896F0u, 0x28832Cu, 0x288334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288334u;
label_288334:
    // 0x288334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x288334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288338: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x288338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28833c: 0xc0a2534  jal         func_2894D0
    ctx->pc = 0x28833Cu;
    SET_GPR_U32(ctx, 31, 0x288344u);
    ctx->pc = 0x288340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28833Cu;
    // 0x288340: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2894D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2894D0u, 0x28833Cu, 0x288344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288344u;
label_288344:
    // 0x288344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x288344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288348: 0xc0a246c  jal         func_2891B0
    ctx->pc = 0x288348u;
    SET_GPR_U32(ctx, 31, 0x288350u);
    ctx->pc = 0x28834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288348u;
    // 0x28834c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2891B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2891B0u, 0x288348u, 0x288350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288350u;
label_288350:
    // 0x288350: 0x93a40039  lbu         $a0, 0x39($sp)
    ctx->pc = 0x288350u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 57)));
    // 0x288354: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x288354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x288358: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x288358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x28835c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28835cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x288360: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x288360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x288364: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x288364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x288368: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x288368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x28836c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x28836cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x288370: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x288370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x288374: 0x33fc2  srl         $a3, $v1, 31
    ctx->pc = 0x288374u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x288378: 0x0  nop
    ctx->pc = 0x288378u;
    // NOP
    // 0x28837c: 0x1810  mfhi        $v1
    ctx->pc = 0x28837cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x288380: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x288380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x288384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x288384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288388: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x288388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28838c: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x28838cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x288390: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x288390u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x288394: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x288394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x288398: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x288398u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28839c: 0xc0a231c  jal         func_288C70
    ctx->pc = 0x28839Cu;
    SET_GPR_U32(ctx, 31, 0x2883A4u);
    ctx->pc = 0x2883A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28839Cu;
    // 0x2883a0: 0xa622000a  sh          $v0, 0xA($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288C70u, 0x28839Cu, 0x2883A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2883A4u;
label_2883a4:
    // 0x2883a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2883a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2883a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2883a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2883ac: 0xc0a2244  jal         func_288910
    ctx->pc = 0x2883ACu;
    SET_GPR_U32(ctx, 31, 0x2883B4u);
    ctx->pc = 0x2883B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2883ACu;
    // 0x2883b0: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288910u, 0x2883ACu, 0x2883B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2883B4u;
label_2883b4:
    // 0x2883b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2883b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2883b8: 0xc0a221c  jal         func_288870
    ctx->pc = 0x2883B8u;
    SET_GPR_U32(ctx, 31, 0x2883C0u);
    ctx->pc = 0x2883BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2883B8u;
    // 0x2883bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288870u, 0x2883B8u, 0x2883C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2883C0u;
label_2883c0:
    // 0x2883c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2883c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2883c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2883c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2883c8: 0xc0a20fc  jal         func_2883F0
    ctx->pc = 0x2883C8u;
    SET_GPR_U32(ctx, 31, 0x2883D0u);
    ctx->pc = 0x2883CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2883C8u;
    // 0x2883cc: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2883F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2883F0u, 0x2883C8u, 0x2883D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2883D0u;
label_2883d0:
    // 0x2883d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2883d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2883d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2883d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2883d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2883d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2883dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2883dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2883e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2883E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2883E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2883E0u;
        // 0x2883e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2883E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2883E8u;
    // 0x2883e8: 0x0  nop
    ctx->pc = 0x2883e8u;
    // NOP
    // 0x2883ec: 0x0  nop
    ctx->pc = 0x2883ecu;
    // NOP
    ctx->pc = 0x2883f0u;
}
