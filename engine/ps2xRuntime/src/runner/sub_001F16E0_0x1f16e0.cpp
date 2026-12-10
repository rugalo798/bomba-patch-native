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

// Function: sub_001F16E0
// Address: 0x1f16e0 - 0x1f1820
void sub_001F16E0_0x1f16e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F16E0_0x1f16e0");
#endif

    switch (ctx->pc) {
        case 0x1f16f4u: goto label_1f16f4;
        case 0x1f1768u: goto label_1f1768;
        case 0x1f1788u: goto label_1f1788;
        case 0x1f17a8u: goto label_1f17a8;
        case 0x1f17c8u: goto label_1f17c8;
        case 0x1f17dcu: goto label_1f17dc;
        case 0x1f17e4u: goto label_1f17e4;
        case 0x1f1808u: goto label_1f1808;
        default: break;
    }

    ctx->pc = 0x1f16e0u;

    // 0x1f16e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f16e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f16e4: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x1f16e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x1f16e8: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x1f16e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f16ec: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x1F16ECu;
    {
        const bool branch_taken_0x1f16ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16ECu;
        // 0x1f16f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16ec) {
            ctx->pc = 0x1F17DCu;
            goto label_1f17dc;
        }
    }
    ctx->pc = 0x1F16F4u;
label_1f16f4:
    // 0x1f16f4: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x1f16f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x1f16f8: 0x10820043  beq         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1F16F8u;
    {
        const bool branch_taken_0x1f16f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f16f8) {
            ctx->pc = 0x1F1808u;
            goto label_1f1808;
        }
    }
    ctx->pc = 0x1F1700u;
    // 0x1f1700: 0x2402010f  addiu       $v0, $zero, 0x10F
    ctx->pc = 0x1f1700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1f1704: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1F1704u;
    {
        const bool branch_taken_0x1f1704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f1704) {
            ctx->pc = 0x1F1808u;
            goto label_1f1808;
        }
    }
    ctx->pc = 0x1F170Cu;
    // 0x1f170c: 0x240200db  addiu       $v0, $zero, 0xDB
    ctx->pc = 0x1f170cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x1f1710: 0x1082003d  beq         $a0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1F1710u;
    {
        const bool branch_taken_0x1f1710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f1710) {
            ctx->pc = 0x1F1808u;
            goto label_1f1808;
        }
    }
    ctx->pc = 0x1F1718u;
    // 0x1f1718: 0x2402011d  addiu       $v0, $zero, 0x11D
    ctx->pc = 0x1f1718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x1f171c: 0x1082003a  beq         $a0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1F171Cu;
    {
        const bool branch_taken_0x1f171c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f171c) {
            ctx->pc = 0x1F1808u;
            goto label_1f1808;
        }
    }
    ctx->pc = 0x1F1724u;
    // 0x1f1724: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x1f1724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1f1728: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F1728u;
    {
        const bool branch_taken_0x1f1728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f1728) {
            ctx->pc = 0x1F1808u;
            goto label_1f1808;
        }
    }
    ctx->pc = 0x1F1730u;
    // 0x1f1730: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x1f1730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x1f1734: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F1734u;
    {
        const bool branch_taken_0x1f1734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f1734) {
            ctx->pc = 0x1F1808u;
            goto label_1f1808;
        }
    }
    ctx->pc = 0x1F173Cu;
    // 0x1f173c: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x1f173cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x1f1740: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1F1740u;
    {
        const bool branch_taken_0x1f1740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f1740) {
            ctx->pc = 0x1F1808u;
            goto label_1f1808;
        }
    }
    ctx->pc = 0x1F1748u;
    // 0x1f1748: 0x288200ca  slti        $v0, $a0, 0xCA
    ctx->pc = 0x1f1748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f174c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F174Cu;
    {
        const bool branch_taken_0x1f174c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f174c) {
            ctx->pc = 0x1F1768u;
            goto label_1f1768;
        }
    }
    ctx->pc = 0x1F1754u;
    // 0x1f1754: 0x288100db  slti        $at, $a0, 0xDB
    ctx->pc = 0x1f1754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f1758: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1758u;
    {
        const bool branch_taken_0x1f1758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1758) {
            ctx->pc = 0x1F1768u;
            goto label_1f1768;
        }
    }
    ctx->pc = 0x1F1760u;
    // 0x1f1760: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1F1760u;
    {
        const bool branch_taken_0x1f1760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1760u;
        // 0x1f1764: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1760) {
            ctx->pc = 0x1F180Cu;
            goto label_1f180c;
        }
    }
    ctx->pc = 0x1F1768u;
label_1f1768:
    // 0x1f1768: 0x288200fc  slti        $v0, $a0, 0xFC
    ctx->pc = 0x1f1768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f176c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F176Cu;
    {
        const bool branch_taken_0x1f176c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f176c) {
            ctx->pc = 0x1F1788u;
            goto label_1f1788;
        }
    }
    ctx->pc = 0x1F1774u;
    // 0x1f1774: 0x2881010c  slti        $at, $a0, 0x10C
    ctx->pc = 0x1f1774u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f1778: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1778u;
    {
        const bool branch_taken_0x1f1778 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1778) {
            ctx->pc = 0x1F1788u;
            goto label_1f1788;
        }
    }
    ctx->pc = 0x1F1780u;
    // 0x1f1780: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1F1780u;
    {
        const bool branch_taken_0x1f1780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1780u;
        // 0x1f1784: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1780) {
            ctx->pc = 0x1F180Cu;
            goto label_1f180c;
        }
    }
    ctx->pc = 0x1F1788u;
label_1f1788:
    // 0x1f1788: 0x288200db  slti        $v0, $a0, 0xDB
    ctx->pc = 0x1f1788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f178c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F178Cu;
    {
        const bool branch_taken_0x1f178c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f178c) {
            ctx->pc = 0x1F17A8u;
            goto label_1f17a8;
        }
    }
    ctx->pc = 0x1F1794u;
    // 0x1f1794: 0x288100fc  slti        $at, $a0, 0xFC
    ctx->pc = 0x1f1794u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f1798: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1798u;
    {
        const bool branch_taken_0x1f1798 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1798) {
            ctx->pc = 0x1F17A8u;
            goto label_1f17a8;
        }
    }
    ctx->pc = 0x1F17A0u;
    // 0x1f17a0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1F17A0u;
    {
        const bool branch_taken_0x1f17a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17A0u;
        // 0x1f17a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17a0) {
            ctx->pc = 0x1F180Cu;
            goto label_1f180c;
        }
    }
    ctx->pc = 0x1F17A8u;
label_1f17a8:
    // 0x1f17a8: 0x2882010c  slti        $v0, $a0, 0x10C
    ctx->pc = 0x1f17a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f17ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F17ACu;
    {
        const bool branch_taken_0x1f17ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f17ac) {
            ctx->pc = 0x1F17C8u;
            goto label_1f17c8;
        }
    }
    ctx->pc = 0x1F17B4u;
    // 0x1f17b4: 0x2881010e  slti        $at, $a0, 0x10E
    ctx->pc = 0x1f17b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x1f17b8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F17B8u;
    {
        const bool branch_taken_0x1f17b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f17b8) {
            ctx->pc = 0x1F17C8u;
            goto label_1f17c8;
        }
    }
    ctx->pc = 0x1F17C0u;
    // 0x1f17c0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F17C0u;
    {
        const bool branch_taken_0x1f17c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F17C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17C0u;
        // 0x1f17c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17c0) {
            ctx->pc = 0x1F180Cu;
            goto label_1f180c;
        }
    }
    ctx->pc = 0x1F17C8u;
label_1f17c8:
    // 0x1f17c8: 0x288200ca  slti        $v0, $a0, 0xCA
    ctx->pc = 0x1f17c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f17cc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1F17CCu;
    {
        const bool branch_taken_0x1f17cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f17cc) {
            ctx->pc = 0x1F17D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F17CCu;
            // 0x1f17d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F180Cu;
            goto label_1f180c;
        }
    }
    ctx->pc = 0x1F17D4u;
    // 0x1f17d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1F17D4u;
    {
        const bool branch_taken_0x1f17d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F17D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17D4u;
        // 0x1f17d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17d4) {
            ctx->pc = 0x1F180Cu;
            goto label_1f180c;
        }
    }
    ctx->pc = 0x1F17DCu;
label_1f17dc:
    // 0x1f17dc: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F17DCu;
    SET_GPR_U32(ctx, 31, 0x1F17E4u);
    ctx->pc = 0x1F17E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F17DCu;
    // 0x1f17e0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F17DCu, 0x1F17E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17E4u;
label_1f17e4:
    // 0x1f17e4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f17e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f17e8: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x1f17e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1f17ec: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1F17ECu;
    {
        const bool branch_taken_0x1f17ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f17ec) {
            ctx->pc = 0x1F16F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f16f4;
        }
    }
    ctx->pc = 0x1F17F4u;
    // 0x1f17f4: 0x288100ca  slti        $at, $a0, 0xCA
    ctx->pc = 0x1f17f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f17f8: 0x1020ffbe  beqz        $at, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1F17F8u;
    {
        const bool branch_taken_0x1f17f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f17f8) {
            ctx->pc = 0x1F16F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f16f4;
        }
    }
    ctx->pc = 0x1F1800u;
    // 0x1f1800: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1800u;
    {
        const bool branch_taken_0x1f1800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1800u;
        // 0x1f1804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1800) {
            ctx->pc = 0x1F180Cu;
            goto label_1f180c;
        }
    }
    ctx->pc = 0x1F1808u;
label_1f1808:
    // 0x1f1808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f180c:
    // 0x1f180c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f180cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1810: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1810u;
        // 0x1f1814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1818u;
    // 0x1f1818: 0x0  nop
    ctx->pc = 0x1f1818u;
    // NOP
    // 0x1f181c: 0x0  nop
    ctx->pc = 0x1f181cu;
    // NOP
    ctx->pc = 0x1f1820u;
}
