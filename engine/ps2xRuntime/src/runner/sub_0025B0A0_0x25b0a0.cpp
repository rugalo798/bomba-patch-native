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

// Function: sub_0025B0A0
// Address: 0x25b0a0 - 0x25b190
void sub_0025B0A0_0x25b0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B0A0_0x25b0a0");
#endif

    switch (ctx->pc) {
        case 0x25b0dcu: goto label_25b0dc;
        case 0x25b0e8u: goto label_25b0e8;
        case 0x25b0f4u: goto label_25b0f4;
        case 0x25b108u: goto label_25b108;
        case 0x25b130u: goto label_25b130;
        case 0x25b138u: goto label_25b138;
        case 0x25b140u: goto label_25b140;
        case 0x25b148u: goto label_25b148;
        case 0x25b15cu: goto label_25b15c;
        default: break;
    }

    ctx->pc = 0x25b0a0u;

    // 0x25b0a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25b0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25b0a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x25b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x25b0a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25b0ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25b0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25b0b0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x25b0b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25b0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25b0b8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25b0b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b0c0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25b0c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b0c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25b0c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0cc: 0x12a00023  beqz        $s5, . + 4 + (0x23 << 2)
    ctx->pc = 0x25B0CCu;
    {
        const bool branch_taken_0x25b0cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0CCu;
        // 0x25b0d0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b0cc) {
            ctx->pc = 0x25B15Cu;
            goto label_25b15c;
        }
    }
    ctx->pc = 0x25B0D4u;
    // 0x25b0d4: 0xc0931b8  jal         func_24C6E0
    ctx->pc = 0x25B0D4u;
    SET_GPR_U32(ctx, 31, 0x25B0DCu);
    ctx->pc = 0x25B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B0D4u;
    // 0x25b0d8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C6E0u, 0x25B0D4u, 0x25B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B0DCu;
label_25b0dc:
    // 0x25b0dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25b0dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0e0: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x25B0E0u;
    SET_GPR_U32(ctx, 31, 0x25B0E8u);
    ctx->pc = 0x25B0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B0E0u;
    // 0x25b0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x25B0E0u, 0x25B0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B0E8u;
label_25b0e8:
    // 0x25b0e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25b0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0ec: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x25B0ECu;
    {
        const bool branch_taken_0x25b0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b0ec) {
            ctx->pc = 0x25B0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B0ECu;
            // 0x25b0f0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B138u;
            goto label_25b138;
        }
    }
    ctx->pc = 0x25B0F4u;
label_25b0f4:
    // 0x25b0f4: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x25B0F4u;
    {
        const bool branch_taken_0x25b0f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b0f4) {
            ctx->pc = 0x25B15Cu;
            goto label_25b15c;
        }
    }
    ctx->pc = 0x25B0FCu;
    // 0x25b0fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25b0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b100: 0xc096d8c  jal         func_25B630
    ctx->pc = 0x25B100u;
    SET_GPR_U32(ctx, 31, 0x25B108u);
    ctx->pc = 0x25B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B100u;
    // 0x25b104: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B630u, 0x25B100u, 0x25B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B108u;
label_25b108:
    // 0x25b108: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x25B108u;
    {
        const bool branch_taken_0x25b108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b108) {
            ctx->pc = 0x25B148u;
            goto label_25b148;
        }
    }
    ctx->pc = 0x25B110u;
    // 0x25b110: 0xae140010  sw          $s4, 0x10($s0)
    ctx->pc = 0x25b110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 20));
    // 0x25b114: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25b114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b118: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x25b118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
    // 0x25b11c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25b11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b120: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x25b120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x25b124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25b124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b128: 0xc096de0  jal         func_25B780
    ctx->pc = 0x25B128u;
    SET_GPR_U32(ctx, 31, 0x25B130u);
    ctx->pc = 0x25B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B128u;
    // 0x25b12c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B780u, 0x25B128u, 0x25B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B130u;
label_25b130:
    // 0x25b130: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25B130u;
    {
        const bool branch_taken_0x25b130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B130u;
        // 0x25b134: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b130) {
            ctx->pc = 0x25B15Cu;
            goto label_25b15c;
        }
    }
    ctx->pc = 0x25B138u;
label_25b138:
    // 0x25b138: 0xc0931a4  jal         func_24C690
    ctx->pc = 0x25B138u;
    SET_GPR_U32(ctx, 31, 0x25B140u);
    ctx->pc = 0x25B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B138u;
    // 0x25b13c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C690u, 0x25B138u, 0x25B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B140u;
label_25b140:
    // 0x25b140: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x25B140u;
    {
        const bool branch_taken_0x25b140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b140) {
            ctx->pc = 0x25B0F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b0f4;
        }
    }
    ctx->pc = 0x25B148u;
label_25b148:
    // 0x25b148: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25B148u;
    {
        const bool branch_taken_0x25b148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b148) {
            ctx->pc = 0x25B15Cu;
            goto label_25b15c;
        }
    }
    ctx->pc = 0x25B150u;
    // 0x25b150: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x25b150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x25b154: 0xc0931a4  jal         func_24C690
    ctx->pc = 0x25B154u;
    SET_GPR_U32(ctx, 31, 0x25B15Cu);
    ctx->pc = 0x25B158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B154u;
    // 0x25b158: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C690u, 0x25B154u, 0x25B15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B15Cu;
label_25b15c:
    // 0x25b15c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25b15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b160: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x25b160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25b164: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25b164u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25b168: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25b168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b16c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25b16cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b178: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b17c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B17Cu;
        // 0x25b180: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B184u;
    // 0x25b184: 0x0  nop
    ctx->pc = 0x25b184u;
    // NOP
    // 0x25b188: 0x0  nop
    ctx->pc = 0x25b188u;
    // NOP
    // 0x25b18c: 0x0  nop
    ctx->pc = 0x25b18cu;
    // NOP
    ctx->pc = 0x25b190u;
}
