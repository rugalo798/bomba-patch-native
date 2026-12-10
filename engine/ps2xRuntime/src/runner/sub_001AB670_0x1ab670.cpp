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

// Function: sub_001AB670
// Address: 0x1ab670 - 0x1ab780
void sub_001AB670_0x1ab670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB670_0x1ab670");
#endif

    switch (ctx->pc) {
        case 0x1ab67cu: goto label_1ab67c;
        case 0x1ab690u: goto label_1ab690;
        case 0x1ab6ccu: goto label_1ab6cc;
        case 0x1ab6e0u: goto label_1ab6e0;
        case 0x1ab6e8u: goto label_1ab6e8;
        case 0x1ab728u: goto label_1ab728;
        case 0x1ab740u: goto label_1ab740;
        case 0x1ab758u: goto label_1ab758;
        case 0x1ab760u: goto label_1ab760;
        case 0x1ab768u: goto label_1ab768;
        default: break;
    }

    ctx->pc = 0x1ab670u;

    // 0x1ab670: 0x8f839be8  lw          $v1, -0x6418($gp)
    ctx->pc = 0x1ab670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941672)));
    // 0x1ab674: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB674u;
    {
        const bool branch_taken_0x1ab674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab674) {
            ctx->pc = 0x1AB698u;
            goto label_1ab698;
        }
    }
    ctx->pc = 0x1AB67Cu;
label_1ab67c:
    // 0x1ab67c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1ab67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ab680: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB680u;
    {
        const bool branch_taken_0x1ab680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ab680) {
            ctx->pc = 0x1AB684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB680u;
            // 0x1ab684: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB690u;
            goto label_1ab690;
        }
    }
    ctx->pc = 0x1AB688u;
    // 0x1ab688: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB688u;
    {
        const bool branch_taken_0x1ab688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB688u;
        // 0x1ab68c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab688) {
            ctx->pc = 0x1AB69Cu;
            goto label_1ab69c;
        }
    }
    ctx->pc = 0x1AB690u;
label_1ab690:
    // 0x1ab690: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AB690u;
    {
        const bool branch_taken_0x1ab690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab690) {
            ctx->pc = 0x1AB67Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab67c;
        }
    }
    ctx->pc = 0x1AB698u;
label_1ab698:
    // 0x1ab698: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ab698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ab69c:
    // 0x1ab69c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB6A4u;
    // 0x1ab6a4: 0x0  nop
    ctx->pc = 0x1ab6a4u;
    // NOP
    // 0x1ab6a8: 0x0  nop
    ctx->pc = 0x1ab6a8u;
    // NOP
    // 0x1ab6ac: 0x0  nop
    ctx->pc = 0x1ab6acu;
    // NOP
    // 0x1ab6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ab6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ab6b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ab6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ab6b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ab6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ab6bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab6c0: 0x8f919be8  lw          $s1, -0x6418($gp)
    ctx->pc = 0x1ab6c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941672)));
    // 0x1ab6c4: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1AB6C4u;
    {
        const bool branch_taken_0x1ab6c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab6c4) {
            ctx->pc = 0x1AB6F0u;
            goto label_1ab6f0;
        }
    }
    ctx->pc = 0x1AB6CCu;
label_1ab6cc:
    // 0x1ab6cc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1ab6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1ab6d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB6D0u;
    {
        const bool branch_taken_0x1ab6d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6D0u;
        // 0x1ab6d4: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6d0) {
            ctx->pc = 0x1AB6E0u;
            goto label_1ab6e0;
        }
    }
    ctx->pc = 0x1AB6D8u;
    // 0x1ab6d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AB6D8u;
    SET_GPR_U32(ctx, 31, 0x1AB6E0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AB6D8u, 0x1AB6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6E0u;
label_1ab6e0:
    // 0x1ab6e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AB6E0u;
    SET_GPR_U32(ctx, 31, 0x1AB6E8u);
    ctx->pc = 0x1AB6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6E0u;
    // 0x1ab6e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AB6E0u, 0x1AB6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6E8u;
label_1ab6e8:
    // 0x1ab6e8: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AB6E8u;
    {
        const bool branch_taken_0x1ab6e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6E8u;
        // 0x1ab6ec: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6e8) {
            ctx->pc = 0x1AB6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab6cc;
        }
    }
    ctx->pc = 0x1AB6F0u;
label_1ab6f0:
    // 0x1ab6f0: 0xaf809be8  sw          $zero, -0x6418($gp)
    ctx->pc = 0x1ab6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941672), GPR_U32(ctx, 0));
    // 0x1ab6f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ab6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab6f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab6fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab700: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB700u;
        // 0x1ab704: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB708u;
    // 0x1ab708: 0x0  nop
    ctx->pc = 0x1ab708u;
    // NOP
    // 0x1ab70c: 0x0  nop
    ctx->pc = 0x1ab70cu;
    // NOP
    // 0x1ab710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ab710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ab714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ab714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ab718: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab71c: 0x8f909be8  lw          $s0, -0x6418($gp)
    ctx->pc = 0x1ab71cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941672)));
    // 0x1ab720: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AB720u;
    {
        const bool branch_taken_0x1ab720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab720) {
            ctx->pc = 0x1AB750u;
            goto label_1ab750;
        }
    }
    ctx->pc = 0x1AB728u;
label_1ab728:
    // 0x1ab728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab72c: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x1ab72cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ab730: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1ab730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ab734: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB734u;
    {
        const bool branch_taken_0x1ab734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab734) {
            ctx->pc = 0x1AB738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB734u;
            // 0x1ab738: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB758u;
            goto label_1ab758;
        }
    }
    ctx->pc = 0x1AB73Cu;
    // 0x1ab73c: 0x0  nop
    ctx->pc = 0x1ab73cu;
    // NOP
label_1ab740:
    // 0x1ab740: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1ab740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ab744: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AB744u;
    {
        const bool branch_taken_0x1ab744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab744) {
            ctx->pc = 0x1AB728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab728;
        }
    }
    ctx->pc = 0x1AB74Cu;
    // 0x1ab74c: 0x0  nop
    ctx->pc = 0x1ab74cu;
    // NOP
label_1ab750:
    // 0x1ab750: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB750u;
    {
        const bool branch_taken_0x1ab750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab750) {
            ctx->pc = 0x1AB768u;
            goto label_1ab768;
        }
    }
    ctx->pc = 0x1AB758u;
label_1ab758:
    // 0x1ab758: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x1AB758u;
    SET_GPR_U32(ctx, 31, 0x1AB760u);
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x1AB758u, 0x1AB760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB760u;
label_1ab760:
    // 0x1ab760: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AB760u;
    {
        const bool branch_taken_0x1ab760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab760) {
            ctx->pc = 0x1AB740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab740;
        }
    }
    ctx->pc = 0x1AB768u;
label_1ab768:
    // 0x1ab768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ab768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab76c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab770: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB770u;
        // 0x1ab774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB778u;
    // 0x1ab778: 0x0  nop
    ctx->pc = 0x1ab778u;
    // NOP
    // 0x1ab77c: 0x0  nop
    ctx->pc = 0x1ab77cu;
    // NOP
    ctx->pc = 0x1ab780u;
}
