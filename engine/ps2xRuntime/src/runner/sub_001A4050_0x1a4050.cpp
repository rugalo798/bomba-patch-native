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

// Function: sub_001A4050
// Address: 0x1a4050 - 0x1a4170
void sub_001A4050_0x1a4050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4050_0x1a4050");
#endif

    switch (ctx->pc) {
        case 0x1a407cu: goto label_1a407c;
        case 0x1a408cu: goto label_1a408c;
        case 0x1a4110u: goto label_1a4110;
        default: break;
    }

    ctx->pc = 0x1a4050u;

    // 0x1a4050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a4050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a4054: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a4054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a4058: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a405c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4060: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1a4060u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4064: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a4064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4068: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1a4068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1a406c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A406Cu;
    {
        const bool branch_taken_0x1a406c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a406c) {
            ctx->pc = 0x1A407Cu;
            goto label_1a407c;
        }
    }
    ctx->pc = 0x1A4074u;
    // 0x1a4074: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4074u;
    SET_GPR_U32(ctx, 31, 0x1A407Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4074u, 0x1A407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A407Cu;
label_1a407c:
    // 0x1a407c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x1a407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1a4080: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1a4080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1a4084: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A4084u;
    SET_GPR_U32(ctx, 31, 0x1A408Cu);
    ctx->pc = 0x1A4088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4084u;
    // 0x1a4088: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A4084u, 0x1A408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A408Cu;
label_1a408c:
    // 0x1a408c: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x1a408cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1a4090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a4090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4094: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a4094u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4098: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1a4098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a409c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1a409cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a40a0: 0xaf869bc4  sw          $a2, -0x643C($gp)
    ctx->pc = 0x1a40a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941636), GPR_U32(ctx, 6));
    // 0x1a40a4: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1a40a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a40a8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a40a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a40ac: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1a40acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1a40b0: 0x8f869bc4  lw          $a2, -0x643C($gp)
    ctx->pc = 0x1a40b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a40b4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x1a40b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a40b8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a40b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a40bc: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x1a40bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x1a40c0: 0x8f869bc4  lw          $a2, -0x643C($gp)
    ctx->pc = 0x1a40c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a40c4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x1a40c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1a40c8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a40c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a40cc: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x1a40ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x1a40d0: 0x8f869bc4  lw          $a2, -0x643C($gp)
    ctx->pc = 0x1a40d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a40d4: 0x8cc5000c  lw          $a1, 0xC($a2)
    ctx->pc = 0x1a40d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a40d8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a40d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a40dc: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x1a40dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x1a40e0: 0x8f869bc4  lw          $a2, -0x643C($gp)
    ctx->pc = 0x1a40e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a40e4: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x1a40e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1a40e8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a40e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a40ec: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x1a40ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x1a40f0: 0x8f869bc4  lw          $a2, -0x643C($gp)
    ctx->pc = 0x1a40f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a40f4: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x1a40f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a40f8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a40f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a40fc: 0xacc50014  sw          $a1, 0x14($a2)
    ctx->pc = 0x1a40fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
    // 0x1a4100: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x1a4100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1a4104: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1a4104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a4108: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1a4108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a410c: 0xaf859bcc  sw          $a1, -0x6434($gp)
    ctx->pc = 0x1a410cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941644), GPR_U32(ctx, 5));
label_1a4110:
    // 0x1a4110: 0x8f879bcc  lw          $a3, -0x6434($gp)
    ctx->pc = 0x1a4110u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941644)));
    // 0x1a4114: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x1a4114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1a4118: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1a4118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a411c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A411Cu;
    {
        const bool branch_taken_0x1a411c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a411c) {
            ctx->pc = 0x1A4148u;
            goto label_1a4148;
        }
    }
    ctx->pc = 0x1A4124u;
    // 0x1a4124: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1a4124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1a4128: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1a4128u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1a412c: 0x8f879bcc  lw          $a3, -0x6434($gp)
    ctx->pc = 0x1a412cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941644)));
    // 0x1a4130: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x1a4130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1a4134: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1a4134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a4138: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x1a4138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a413c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1a413cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1a4140: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x1a4140u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x1a4144: 0x0  nop
    ctx->pc = 0x1a4144u;
    // NOP
label_1a4148:
    // 0x1a4148: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a4148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a414c: 0x28850002  slti        $a1, $a0, 0x2
    ctx->pc = 0x1a414cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a4150: 0x14a0ffef  bnez        $a1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A4150u;
    {
        const bool branch_taken_0x1a4150 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4150u;
        // 0x1a4154: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4150) {
            ctx->pc = 0x1A4110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4110;
        }
    }
    ctx->pc = 0x1A4158u;
    // 0x1a4158: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a4158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a415c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a415cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4160: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4164: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4164u;
        // 0x1a4168: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A416Cu;
    // 0x1a416c: 0x0  nop
    ctx->pc = 0x1a416cu;
    // NOP
    ctx->pc = 0x1a4170u;
}
