#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1038
// Address: 0x8d1038 - 0x8d1108
void title_sub_008D1038_0x8d1038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1038_0x8d1038");
#endif

    switch (ctx->pc) {
        case 0x8d1074u: goto label_8d1074;
        case 0x8d10a0u: goto label_8d10a0;
        case 0x8d10b4u: goto label_8d10b4;
        case 0x8d10bcu: goto label_8d10bc;
        case 0x8d10c4u: goto label_8d10c4;
        case 0x8d10d4u: goto label_8d10d4;
        case 0x8d10dcu: goto label_8d10dc;
        default: break;
    }

    ctx->pc = 0x8d1038u;

    // 0x8d1038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8d1038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8d103c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d103cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d1040: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8d1040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8d1044: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8d1044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8d1048: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8d1048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d104c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8d104cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8d1050: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x8d1050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8d1054: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8D1054u;
    {
        const bool branch_taken_0x8d1054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1054u;
        // 0x8d1058: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1054) {
            ctx->pc = 0x8D1080u;
            goto label_8d1080;
        }
    }
    ctx->pc = 0x8D105Cu;
    // 0x8d105c: 0x8e020130  lw          $v0, 0x130($s0)
    ctx->pc = 0x8d105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x8d1060: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D1060u;
    {
        const bool branch_taken_0x8d1060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1060u;
        // 0x8d1064: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1060) {
            ctx->pc = 0x8D1080u;
            goto label_8d1080;
        }
    }
    ctx->pc = 0x8D1068u;
    // 0x8d1068: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d1068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d106c: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D106Cu;
    SET_GPR_U32(ctx, 31, 0x8D1074u);
    ctx->pc = 0x8D1070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D106Cu;
    // 0x8d1070: 0x24a566a8  addiu       $a1, $a1, 0x66A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D106Cu, 0x8D1074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1074u;
label_8d1074:
    // 0x8d1074: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x8d1074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x8d1078: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x8d1078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8d107c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d107cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8d1080:
    // 0x8d1080: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x8D1080u;
    {
        const bool branch_taken_0x8d1080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1080u;
        // 0x8d1084: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1080) {
            ctx->pc = 0x8D10BCu;
            goto label_8d10bc;
        }
    }
    ctx->pc = 0x8D1088u;
    // 0x8d1088: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D1088u;
    {
        const bool branch_taken_0x8d1088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1088u;
        // 0x8d108c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1088) {
            ctx->pc = 0x8D10A0u;
            goto label_8d10a0;
        }
    }
    ctx->pc = 0x8D1090u;
    // 0x8d1090: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D1090u;
    {
        const bool branch_taken_0x8d1090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1090u;
        // 0x8d1094: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1090) {
            ctx->pc = 0x8D10B4u;
            goto label_8d10b4;
        }
    }
    ctx->pc = 0x8D1098u;
    // 0x8d1098: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8D1098u;
    {
        const bool branch_taken_0x8d1098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1098u;
        // 0x8d109c: 0x8e1101d0  lw          $s1, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1098) {
            ctx->pc = 0x8D10C8u;
            goto label_8d10c8;
        }
    }
    ctx->pc = 0x8D10A0u;
label_8d10a0:
    // 0x8d10a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d10a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d10a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D10A4u;
    {
        const bool branch_taken_0x8d10a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D10A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D10A4u;
        // 0x8d10a8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d10a4) {
            ctx->pc = 0x8D10C4u;
            goto label_8d10c4;
        }
    }
    ctx->pc = 0x8D10ACu;
    // 0x8d10ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8D10ACu;
    {
        const bool branch_taken_0x8d10ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D10ACu;
        // 0x8d10b0: 0x8e1101d0  lw          $s1, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d10ac) {
            ctx->pc = 0x8D10D4u;
            goto label_8d10d4;
        }
    }
    ctx->pc = 0x8D10B4u;
label_8d10b4:
    // 0x8d10b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8D10B4u;
    {
        const bool branch_taken_0x8d10b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D10B4u;
        // 0x8d10b8: 0x8e1101e0  lw          $s1, 0x1E0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d10b4) {
            ctx->pc = 0x8D10D4u;
            goto label_8d10d4;
        }
    }
    ctx->pc = 0x8D10BCu;
label_8d10bc:
    // 0x8d10bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D10BCu;
    {
        const bool branch_taken_0x8d10bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D10BCu;
        // 0x8d10c0: 0x8e1101f0  lw          $s1, 0x1F0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d10bc) {
            ctx->pc = 0x8D10D4u;
            goto label_8d10d4;
        }
    }
    ctx->pc = 0x8D10C4u;
label_8d10c4:
    // 0x8d10c4: 0x8e1101d0  lw          $s1, 0x1D0($s0)
    ctx->pc = 0x8d10c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_8d10c8:
    // 0x8d10c8: 0x24a566c8  addiu       $a1, $a1, 0x66C8
    ctx->pc = 0x8d10c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26312));
    // 0x8d10cc: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D10CCu;
    SET_GPR_U32(ctx, 31, 0x8D10D4u);
    ctx->pc = 0x8D10D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D10CCu;
    // 0x8d10d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D10CCu, 0x8D10D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D10D4u;
label_8d10d4:
    // 0x8d10d4: 0xc233082  jal         func_8CC208
    ctx->pc = 0x8D10D4u;
    SET_GPR_U32(ctx, 31, 0x8D10DCu);
    ctx->pc = 0x8D10D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D10D4u;
    // 0x8d10d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC208u, 0x8D10D4u, 0x8D10DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D10DCu;
label_8d10dc:
    // 0x8d10dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8d10dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d10e0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8D10E0u;
    {
        const bool branch_taken_0x8d10e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D10E0u;
        // 0x8d10e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d10e0) {
            ctx->pc = 0x8D10ECu;
            goto label_8d10ec;
        }
    }
    ctx->pc = 0x8D10E8u;
    // 0x8d10e8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x8d10e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_8d10ec:
    // 0x8d10ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8d10ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d10f0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x8d10f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d10f4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8d10f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d10f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d10f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d10fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8D10FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D10FCu;
        // 0x8d1100: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D10FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1104u;
    // 0x8d1104: 0x0  nop
    ctx->pc = 0x8d1104u;
    // NOP
    ctx->pc = 0x8d1108u;
}
