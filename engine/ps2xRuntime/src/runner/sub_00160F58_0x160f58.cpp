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

// Function: sub_00160F58
// Address: 0x160f58 - 0x161070
void sub_00160F58_0x160f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160F58_0x160f58");
#endif

    switch (ctx->pc) {
        case 0x160f98u: goto label_160f98;
        case 0x160fa0u: goto label_160fa0;
        case 0x160fb4u: goto label_160fb4;
        case 0x160fc0u: goto label_160fc0;
        case 0x160fccu: goto label_160fcc;
        case 0x160ff0u: goto label_160ff0;
        case 0x161020u: goto label_161020;
        case 0x161044u: goto label_161044;
        case 0x161054u: goto label_161054;
        default: break;
    }

    ctx->pc = 0x160f58u;

    // 0x160f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160f5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160f60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160f68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x160f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x160f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x160f70: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x160f70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f74: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160f78: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x160f78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x160f7c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x160f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x160f80: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x160f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x160f84: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x160f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x160f88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x160F88u;
    {
        const bool branch_taken_0x160f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F88u;
        // 0x160f8c: 0x31e03  sra         $v1, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f88) {
            ctx->pc = 0x160FA0u;
            goto label_160fa0;
        }
    }
    ctx->pc = 0x160F90u;
    // 0x160f90: 0xc0571f6  jal         func_15C7D8
    ctx->pc = 0x160F90u;
    SET_GPR_U32(ctx, 31, 0x160F98u);
    ctx->pc = 0x160F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F90u;
    // 0x160f94: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7D8u, 0x160F90u, 0x160F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F98u;
label_160f98:
    // 0x160f98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x160F98u;
    {
        const bool branch_taken_0x160f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F98u;
        // 0x160f9c: 0x8e030088  lw          $v1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f98) {
            ctx->pc = 0x160FFCu;
            goto label_160ffc;
        }
    }
    ctx->pc = 0x160FA0u;
label_160fa0:
    // 0x160fa0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x160fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x160fa4: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x160FA4u;
    {
        const bool branch_taken_0x160fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x160fa4) {
            ctx->pc = 0x160FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160FA4u;
            // 0x160fa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160FF0u;
            goto label_160ff0;
        }
    }
    ctx->pc = 0x160FACu;
    // 0x160fac: 0xc05779e  jal         func_15DE78
    ctx->pc = 0x160FACu;
    SET_GPR_U32(ctx, 31, 0x160FB4u);
    ctx->pc = 0x160FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160FACu;
    // 0x160fb0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE78u, 0x160FACu, 0x160FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160FB4u;
label_160fb4:
    // 0x160fb4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x160fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x160fb8: 0xc057780  jal         func_15DE00
    ctx->pc = 0x160FB8u;
    SET_GPR_U32(ctx, 31, 0x160FC0u);
    ctx->pc = 0x160FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160FB8u;
    // 0x160fbc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE00u, 0x160FB8u, 0x160FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160FC0u;
label_160fc0:
    // 0x160fc0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x160fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x160fc4: 0xc05778c  jal         func_15DE30
    ctx->pc = 0x160FC4u;
    SET_GPR_U32(ctx, 31, 0x160FCCu);
    ctx->pc = 0x160FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160FC4u;
    // 0x160fc8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE30u, 0x160FC4u, 0x160FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160FCCu;
label_160fcc:
    // 0x160fcc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x160fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x160fd0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x160fd0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x160fd4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x160FD4u;
    {
        const bool branch_taken_0x160fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160fd4) {
            ctx->pc = 0x160FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160FD4u;
            // 0x160fd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x160FDCu;
            goto label_160fdc;
        }
    }
    ctx->pc = 0x160FDCu;
label_160fdc:
    // 0x160fdc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x160fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x160fe0: 0x1812  mflo        $v1
    ctx->pc = 0x160fe0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x160fe4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x160fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x160fe8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x160FE8u;
    {
        const bool branch_taken_0x160fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FE8u;
        // 0x160fec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160fe8) {
            ctx->pc = 0x160FF8u;
            goto label_160ff8;
        }
    }
    ctx->pc = 0x160FF0u;
label_160ff0:
    // 0x160ff0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x160ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x160ff4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x160ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_160ff8:
    // 0x160ff8: 0x8e030088  lw          $v1, 0x88($s0)
    ctx->pc = 0x160ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_160ffc:
    // 0x160ffc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x160ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x161000: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161000u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x161004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161008: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161008u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16100c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x16100cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x161010: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x161010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161014: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161018: 0x3e00008  jr          $ra
    ctx->pc = 0x161018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161018u;
        // 0x16101c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161020u;
label_161020:
    // 0x161020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161024: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161028: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16102c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16102cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161030: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x161030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161034: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x161034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161038: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x161038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16103c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16103Cu;
    SET_GPR_U32(ctx, 31, 0x161044u);
    ctx->pc = 0x161040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16103Cu;
    // 0x161040: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16103Cu, 0x161044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161044u;
label_161044:
    // 0x161044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161048: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x161048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16104c: 0xc05841c  jal         func_161070
    ctx->pc = 0x16104Cu;
    SET_GPR_U32(ctx, 31, 0x161054u);
    ctx->pc = 0x161050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16104Cu;
    // 0x161050: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161070u, 0x16104Cu, 0x161054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161054u;
label_161054:
    // 0x161054: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161054u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161058: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161058u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16105c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16105cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161060: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x161060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161064: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161064u;
    ctx->pc = 0x161068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161064u;
    // 0x161068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x16106Cu;
    // 0x16106c: 0x0  nop
    ctx->pc = 0x16106cu;
    // NOP
    ctx->pc = 0x161070u;
}
