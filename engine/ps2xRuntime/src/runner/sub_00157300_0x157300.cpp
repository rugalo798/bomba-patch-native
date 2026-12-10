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

// Function: sub_00157300
// Address: 0x157300 - 0x1573d8
void sub_00157300_0x157300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157300_0x157300");
#endif

    switch (ctx->pc) {
        case 0x157340u: goto label_157340;
        case 0x15738cu: goto label_15738c;
        case 0x1573a8u: goto label_1573a8;
        case 0x1573b0u: goto label_1573b0;
        default: break;
    }

    ctx->pc = 0x157300u;

    // 0x157300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x157304: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x157304u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157308: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x157308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15730c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15730cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157310: 0x3c0a000f  lui         $t2, 0xF
    ctx->pc = 0x157310u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)15 << 16));
    // 0x157314: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x157314u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157318: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x157318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x15731c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x15731cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157320: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x157320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x157324: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x157324u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x157328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15732c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x15732cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157330: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x157330u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x157334: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x157334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x157338: 0xc055d6e  jal         func_1575B8
    ctx->pc = 0x157338u;
    SET_GPR_U32(ctx, 31, 0x157340u);
    ctx->pc = 0x15733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157338u;
    // 0x15733c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1575B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1575B8u, 0x157338u, 0x157340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157340u;
label_157340:
    // 0x157340: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x157340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157344: 0x3e00008  jr          $ra
    ctx->pc = 0x157344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157344u;
        // 0x157348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15734Cu;
    // 0x15734c: 0x0  nop
    ctx->pc = 0x15734cu;
    // NOP
    // 0x157350: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x157350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x157354: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x157354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157358: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x157358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15735c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15735cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x157360: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x157360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157364: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x157364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x157368: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x157368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15736c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15736cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x157370: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x157370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157374: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x157374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x157378: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x157378u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15737c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15737cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x157380: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x157380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x157384: 0xc0565d4  jal         func_159750
    ctx->pc = 0x157384u;
    SET_GPR_U32(ctx, 31, 0x15738Cu);
    ctx->pc = 0x157388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157384u;
    // 0x157388: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x157384u, 0x15738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15738Cu;
label_15738c:
    // 0x15738c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15738cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157390: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x157390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157394: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x157394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157398: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x157398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15739c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x15739cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1573a0: 0xc055cf6  jal         func_1573D8
    ctx->pc = 0x1573A0u;
    SET_GPR_U32(ctx, 31, 0x1573A8u);
    ctx->pc = 0x1573A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1573A0u;
    // 0x1573a4: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1573D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1573D8u, 0x1573A0u, 0x1573A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1573A8u;
label_1573a8:
    // 0x1573a8: 0xc0565da  jal         func_159768
    ctx->pc = 0x1573A8u;
    SET_GPR_U32(ctx, 31, 0x1573B0u);
    ctx->pc = 0x1573ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1573A8u;
    // 0x1573ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x1573A8u, 0x1573B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1573B0u;
label_1573b0:
    // 0x1573b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1573b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1573b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1573b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1573b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1573b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1573bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1573bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1573c0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1573c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1573c4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1573c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1573c8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1573c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1573cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1573ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1573d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1573D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1573D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1573D0u;
        // 0x1573d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1573D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1573D8u;
}
