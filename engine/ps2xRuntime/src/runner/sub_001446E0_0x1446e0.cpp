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

// Function: sub_001446E0
// Address: 0x1446e0 - 0x144870
void sub_001446E0_0x1446e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001446E0_0x1446e0");
#endif

    switch (ctx->pc) {
        case 0x144714u: goto label_144714;
        case 0x144730u: goto label_144730;
        case 0x144780u: goto label_144780;
        case 0x144790u: goto label_144790;
        case 0x1447a8u: goto label_1447a8;
        case 0x1447c0u: goto label_1447c0;
        case 0x1447e8u: goto label_1447e8;
        case 0x1447f8u: goto label_1447f8;
        case 0x144820u: goto label_144820;
        case 0x144830u: goto label_144830;
        case 0x144838u: goto label_144838;
        case 0x144840u: goto label_144840;
        case 0x144850u: goto label_144850;
        case 0x144858u: goto label_144858;
        default: break;
    }

    ctx->pc = 0x1446e0u;

    // 0x1446e0: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x1446e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1446e4: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x1446e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1446e8: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x1446e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x1446ec: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1446ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1446f0: 0x24a5a810  addiu       $a1, $a1, -0x57F0
    ctx->pc = 0x1446f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944784));
    // 0x1446f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1446f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1446f8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1446f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1446fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1446fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144700: 0x24650018  addiu       $a1, $v1, 0x18
    ctx->pc = 0x144700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x144704: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x144704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x144708: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x144708u;
    {
        const bool branch_taken_0x144708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x144708) {
            ctx->pc = 0x144818u;
            goto label_144818;
        }
    }
    ctx->pc = 0x144710u;
    // 0x144710: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x144710u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_144714:
    // 0x144714: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x144714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x144718: 0x1460004f  bnez        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x144718u;
    {
        const bool branch_taken_0x144718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x144718) {
            ctx->pc = 0x144858u;
            goto label_144858;
        }
    }
    ctx->pc = 0x144720u;
    // 0x144720: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x144720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x144724: 0x10c0002c  beqz        $a2, . + 4 + (0x2C << 2)
    ctx->pc = 0x144724u;
    {
        const bool branch_taken_0x144724 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x144724) {
            ctx->pc = 0x1447D8u;
            goto label_1447d8;
        }
    }
    ctx->pc = 0x14472Cu;
    // 0x14472c: 0x0  nop
    ctx->pc = 0x14472cu;
    // NOP
label_144730:
    // 0x144730: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x144730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x144734: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x144734u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x144738: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x144738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x14473c: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x14473Cu;
    {
        const bool branch_taken_0x14473c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14473c) {
            ctx->pc = 0x1447D8u;
            goto label_1447d8;
        }
    }
    ctx->pc = 0x144744u;
    // 0x144744: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x144744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x144748: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x144748u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x14474c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x14474cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x144750: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x144750u;
    {
        const bool branch_taken_0x144750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x144750) {
            ctx->pc = 0x144754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144750u;
            // 0x144754: 0xaca70004  sw          $a3, 0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144760u;
            goto label_144760;
        }
    }
    ctx->pc = 0x144758u;
    // 0x144758: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x144758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x14475c: 0x0  nop
    ctx->pc = 0x14475cu;
    // NOP
label_144760:
    // 0x144760: 0x90e40069  lbu         $a0, 0x69($a3)
    ctx->pc = 0x144760u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 105)));
    // 0x144764: 0x90c30069  lbu         $v1, 0x69($a2)
    ctx->pc = 0x144764u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 105)));
    // 0x144768: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x144768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14476c: 0xa0e30069  sb          $v1, 0x69($a3)
    ctx->pc = 0x14476cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 105), (uint8_t)GPR_U32(ctx, 3));
    // 0x144770: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x144770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x144774: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x144774u;
    {
        const bool branch_taken_0x144774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x144778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144774u;
        // 0x144778: 0x8cc3000c  lw          $v1, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144774) {
            ctx->pc = 0x144820u;
            goto label_144820;
        }
    }
    ctx->pc = 0x14477Cu;
    // 0x14477c: 0x0  nop
    ctx->pc = 0x14477cu;
    // NOP
label_144780:
    // 0x144780: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x144780u;
    {
        const bool branch_taken_0x144780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x144780) {
            ctx->pc = 0x144830u;
            goto label_144830;
        }
    }
    ctx->pc = 0x144788u;
    // 0x144788: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x144788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x14478c: 0x0  nop
    ctx->pc = 0x14478cu;
    // NOP
label_144790:
    // 0x144790: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x144790u;
    {
        const bool branch_taken_0x144790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x144790) {
            ctx->pc = 0x1447A0u;
            goto label_1447a0;
        }
    }
    ctx->pc = 0x144798u;
    // 0x144798: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x144798u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x14479c: 0x0  nop
    ctx->pc = 0x14479cu;
    // NOP
label_1447a0:
    // 0x1447a0: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x1447a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x1447a4: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x1447a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_1447a8:
    // 0x1447a8: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x1447a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1447ac: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1447ACu;
    {
        const bool branch_taken_0x1447ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1447ac) {
            ctx->pc = 0x144838u;
            goto label_144838;
        }
    }
    ctx->pc = 0x1447B4u;
    // 0x1447b4: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1447b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x1447b8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1447b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1447bc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1447bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_1447c0:
    // 0x1447c0: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x1447c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
    // 0x1447c4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1447c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1447c8: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x1447c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x1447cc: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1447ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1447d0: 0x14c0ffd7  bnez        $a2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1447D0u;
    {
        const bool branch_taken_0x1447d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1447d0) {
            ctx->pc = 0x144730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144730;
        }
    }
    ctx->pc = 0x1447D8u;
label_1447d8:
    // 0x1447d8: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x1447d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1447dc: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1447DCu;
    {
        const bool branch_taken_0x1447dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1447E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1447DCu;
        // 0x1447e0: 0x8ce3000c  lw          $v1, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1447dc) {
            ctx->pc = 0x144840u;
            goto label_144840;
        }
    }
    ctx->pc = 0x1447E4u;
    // 0x1447e4: 0x0  nop
    ctx->pc = 0x1447e4u;
    // NOP
label_1447e8:
    // 0x1447e8: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1447E8u;
    {
        const bool branch_taken_0x1447e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1447e8) {
            ctx->pc = 0x144850u;
            goto label_144850;
        }
    }
    ctx->pc = 0x1447F0u;
    // 0x1447f0: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x1447f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x1447f4: 0x0  nop
    ctx->pc = 0x1447f4u;
    // NOP
label_1447f8:
    // 0x1447f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1447F8u;
    {
        const bool branch_taken_0x1447f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1447f8) {
            ctx->pc = 0x144808u;
            goto label_144808;
        }
    }
    ctx->pc = 0x144800u;
    // 0x144800: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x144800u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x144804: 0x0  nop
    ctx->pc = 0x144804u;
    // NOP
label_144808:
    // 0x144808: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x144808u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x14480c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x14480Cu;
    {
        const bool branch_taken_0x14480c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14480Cu;
        // 0x144810: 0xace0000c  sw          $zero, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14480c) {
            ctx->pc = 0x144858u;
            goto label_144858;
        }
    }
    ctx->pc = 0x144814u;
    // 0x144814: 0x0  nop
    ctx->pc = 0x144814u;
    // NOP
label_144818:
    // 0x144818: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x144818u;
    {
        const bool branch_taken_0x144818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144818) {
            ctx->pc = 0x144864u;
            goto label_144864;
        }
    }
    ctx->pc = 0x144820u;
label_144820:
    // 0x144820: 0x1060ffe1  beqz        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x144820u;
    {
        const bool branch_taken_0x144820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x144820) {
            ctx->pc = 0x1447A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1447a8;
        }
    }
    ctx->pc = 0x144828u;
    // 0x144828: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x144828u;
    {
        const bool branch_taken_0x144828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144828) {
            ctx->pc = 0x144780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144780;
        }
    }
    ctx->pc = 0x144830u;
label_144830:
    // 0x144830: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x144830u;
    {
        const bool branch_taken_0x144830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144830u;
        // 0x144834: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144830) {
            ctx->pc = 0x144790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144790;
        }
    }
    ctx->pc = 0x144838u;
label_144838:
    // 0x144838: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x144838u;
    {
        const bool branch_taken_0x144838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144838u;
        // 0x14483c: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144838) {
            ctx->pc = 0x1447C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1447c0;
        }
    }
    ctx->pc = 0x144840u;
label_144840:
    // 0x144840: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x144840u;
    {
        const bool branch_taken_0x144840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x144840) {
            ctx->pc = 0x144858u;
            goto label_144858;
        }
    }
    ctx->pc = 0x144848u;
    // 0x144848: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x144848u;
    {
        const bool branch_taken_0x144848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144848) {
            ctx->pc = 0x1447E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1447e8;
        }
    }
    ctx->pc = 0x144850u;
label_144850:
    // 0x144850: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x144850u;
    {
        const bool branch_taken_0x144850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144850u;
        // 0x144854: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144850) {
            ctx->pc = 0x1447F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1447f8;
        }
    }
    ctx->pc = 0x144858u;
label_144858:
    // 0x144858: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x144858u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x14485c: 0x14e0ffad  bnez        $a3, . + 4 + (-0x53 << 2)
    ctx->pc = 0x14485Cu;
    {
        const bool branch_taken_0x14485c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x14485c) {
            ctx->pc = 0x144714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144714;
        }
    }
    ctx->pc = 0x144864u;
label_144864:
    // 0x144864: 0x3e00008  jr          $ra
    ctx->pc = 0x144864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14486Cu;
    // 0x14486c: 0x0  nop
    ctx->pc = 0x14486cu;
    // NOP
    ctx->pc = 0x144870u;
}
