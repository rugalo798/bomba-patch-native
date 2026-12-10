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

// Function: sub_00344020
// Address: 0x344020 - 0x344150
void sub_00344020_0x344020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344020_0x344020");
#endif

    switch (ctx->pc) {
        case 0x344060u: goto label_344060;
        case 0x344068u: goto label_344068;
        case 0x344070u: goto label_344070;
        case 0x344078u: goto label_344078;
        case 0x344080u: goto label_344080;
        case 0x3440acu: goto label_3440ac;
        case 0x3440b4u: goto label_3440b4;
        case 0x3440c8u: goto label_3440c8;
        case 0x3440d0u: goto label_3440d0;
        case 0x3440e4u: goto label_3440e4;
        case 0x3440ecu: goto label_3440ec;
        case 0x344100u: goto label_344100;
        case 0x34412cu: goto label_34412c;
        case 0x344134u: goto label_344134;
        case 0x344140u: goto label_344140;
        default: break;
    }

    ctx->pc = 0x344020u;

    // 0x344020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x344020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x344024: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x344024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x344028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34402c: 0x9385a1fc  lbu         $a1, -0x5E04($gp)
    ctx->pc = 0x34402cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943228)));
    // 0x344030: 0x50a4000f  beql        $a1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x344030u;
    {
        const bool branch_taken_0x344030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x344030) {
            ctx->pc = 0x344034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344030u;
            // 0x344034: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344070u;
            goto label_344070;
        }
    }
    ctx->pc = 0x344038u;
    // 0x344038: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x344038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34403c: 0x50a3000a  beql        $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x34403Cu;
    {
        const bool branch_taken_0x34403c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x34403c) {
            ctx->pc = 0x344040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34403Cu;
            // 0x344040: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344068u;
            goto label_344068;
        }
    }
    ctx->pc = 0x344044u;
    // 0x344044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x344044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344048: 0x50a2000d  beql        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x344048u;
    {
        const bool branch_taken_0x344048 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x344048) {
            ctx->pc = 0x34404Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344048u;
            // 0x34404c: 0xa383a1f4  sb          $v1, -0x5E0C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294943220), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344080u;
            goto label_344080;
        }
    }
    ctx->pc = 0x344050u;
    // 0x344050: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x344050u;
    {
        const bool branch_taken_0x344050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x344050) {
            ctx->pc = 0x344054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344050u;
            // 0x344054: 0xa380a1f4  sb          $zero, -0x5E0C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294943220), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344060u;
            goto label_344060;
        }
    }
    ctx->pc = 0x344058u;
    // 0x344058: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x344058u;
    {
        const bool branch_taken_0x344058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344058u;
        // 0x34405c: 0xa380a1fc  sb          $zero, -0x5E04($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943228), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344058) {
            ctx->pc = 0x344078u;
            goto label_344078;
        }
    }
    ctx->pc = 0x344060u;
label_344060:
    // 0x344060: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x344060u;
    {
        const bool branch_taken_0x344060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344060u;
        // 0x344064: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344060) {
            ctx->pc = 0x344080u;
            goto label_344080;
        }
    }
    ctx->pc = 0x344068u;
label_344068:
    // 0x344068: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x344068u;
    {
        const bool branch_taken_0x344068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344068u;
        // 0x34406c: 0xa383a1f4  sb          $v1, -0x5E0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943220), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344068) {
            ctx->pc = 0x344080u;
            goto label_344080;
        }
    }
    ctx->pc = 0x344070u;
label_344070:
    // 0x344070: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x344070u;
    {
        const bool branch_taken_0x344070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344070u;
        // 0x344074: 0xa383a1f4  sb          $v1, -0x5E0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943220), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344070) {
            ctx->pc = 0x344080u;
            goto label_344080;
        }
    }
    ctx->pc = 0x344078u;
label_344078:
    // 0x344078: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x344078u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34407c: 0xa384a1f4  sb          $a0, -0x5E0C($gp)
    ctx->pc = 0x34407cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943220), (uint8_t)GPR_U32(ctx, 4));
label_344080:
    // 0x344080: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x344080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x344084: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x344084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x344088: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x344088u;
    {
        const bool branch_taken_0x344088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x344088) {
            ctx->pc = 0x3440E4u;
            goto label_3440e4;
        }
    }
    ctx->pc = 0x344090u;
    // 0x344090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x344090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344094: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x344094u;
    {
        const bool branch_taken_0x344094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x344094) {
            ctx->pc = 0x3440C8u;
            goto label_3440c8;
        }
    }
    ctx->pc = 0x34409Cu;
    // 0x34409c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34409Cu;
    {
        const bool branch_taken_0x34409c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34409c) {
            ctx->pc = 0x3440ACu;
            goto label_3440ac;
        }
    }
    ctx->pc = 0x3440A4u;
    // 0x3440a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3440A4u;
    {
        const bool branch_taken_0x3440a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3440A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440A4u;
        // 0x3440a8: 0x9382a1fc  lbu         $v0, -0x5E04($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3440a4) {
            ctx->pc = 0x344104u;
            goto label_344104;
        }
    }
    ctx->pc = 0x3440ACu;
label_3440ac:
    // 0x3440ac: 0xc0d0f58  jal         func_343D60
    ctx->pc = 0x3440ACu;
    SET_GPR_U32(ctx, 31, 0x3440B4u);
    ctx->pc = 0x343D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343D60u, 0x3440ACu, 0x3440B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3440B4u;
label_3440b4:
    // 0x3440b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3440b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3440b8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3440B8u;
    {
        const bool branch_taken_0x3440b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3440b8) {
            ctx->pc = 0x344100u;
            goto label_344100;
        }
    }
    ctx->pc = 0x3440C0u;
    // 0x3440c0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3440C0u;
    {
        const bool branch_taken_0x3440c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3440C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440C0u;
        // 0x3440c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3440c0) {
            ctx->pc = 0x344144u;
            goto label_344144;
        }
    }
    ctx->pc = 0x3440C8u;
label_3440c8:
    // 0x3440c8: 0xc0d0e78  jal         func_3439E0
    ctx->pc = 0x3440C8u;
    SET_GPR_U32(ctx, 31, 0x3440D0u);
    ctx->pc = 0x3439E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3439E0u, 0x3440C8u, 0x3440D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3440D0u;
label_3440d0:
    // 0x3440d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3440d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3440d4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3440D4u;
    {
        const bool branch_taken_0x3440d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3440d4) {
            ctx->pc = 0x344100u;
            goto label_344100;
        }
    }
    ctx->pc = 0x3440DCu;
    // 0x3440dc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3440DCu;
    {
        const bool branch_taken_0x3440dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3440dc) {
            ctx->pc = 0x344140u;
            goto label_344140;
        }
    }
    ctx->pc = 0x3440E4u;
label_3440e4:
    // 0x3440e4: 0xc0d0d38  jal         func_3434E0
    ctx->pc = 0x3440E4u;
    SET_GPR_U32(ctx, 31, 0x3440ECu);
    ctx->pc = 0x3434E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3434E0u, 0x3440E4u, 0x3440ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3440ECu;
label_3440ec:
    // 0x3440ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3440ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3440f0: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3440F0u;
    {
        const bool branch_taken_0x3440f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3440f0) {
            ctx->pc = 0x3440F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3440F0u;
            // 0x3440f4: 0x9382a1f8  lbu         $v0, -0x5E08($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344134u;
            goto label_344134;
        }
    }
    ctx->pc = 0x3440F8u;
    // 0x3440f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3440F8u;
    {
        const bool branch_taken_0x3440f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3440f8) {
            ctx->pc = 0x344140u;
            goto label_344140;
        }
    }
    ctx->pc = 0x344100u;
label_344100:
    // 0x344100: 0x9382a1fc  lbu         $v0, -0x5E04($gp)
    ctx->pc = 0x344100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943228)));
label_344104:
    // 0x344104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x344104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344108: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x344108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34410c: 0xa380a204  sb          $zero, -0x5DFC($gp)
    ctx->pc = 0x34410cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 0));
    // 0x344110: 0xa780a210  sh          $zero, -0x5DF0($gp)
    ctx->pc = 0x344110u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943248), (uint16_t)GPR_U32(ctx, 0));
    // 0x344114: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x344114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x344118: 0xa382a1fc  sb          $v0, -0x5E04($gp)
    ctx->pc = 0x344118u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943228), (uint8_t)GPR_U32(ctx, 2));
    // 0x34411c: 0x9382a1fc  lbu         $v0, -0x5E04($gp)
    ctx->pc = 0x34411cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943228)));
    // 0x344120: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x344120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x344124: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x344124u;
    SET_GPR_U32(ctx, 31, 0x34412Cu);
    ctx->pc = 0x344128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344124u;
    // 0x344128: 0xa382a1fc  sb          $v0, -0x5E04($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943228), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x344124u, 0x34412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34412Cu;
label_34412c:
    // 0x34412c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x34412Cu;
    {
        const bool branch_taken_0x34412c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34412c) {
            ctx->pc = 0x344140u;
            goto label_344140;
        }
    }
    ctx->pc = 0x344134u;
label_344134:
    // 0x344134: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x344134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x344138: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x344138u;
    {
        const bool branch_taken_0x344138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344138u;
        // 0x34413c: 0xa382a1f8  sb          $v0, -0x5E08($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943224), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344138) {
            ctx->pc = 0x344100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344100;
        }
    }
    ctx->pc = 0x344140u;
label_344140:
    // 0x344140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_344144:
    // 0x344144: 0x3e00008  jr          $ra
    ctx->pc = 0x344144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344144u;
        // 0x344148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34414Cu;
    // 0x34414c: 0x0  nop
    ctx->pc = 0x34414cu;
    // NOP
    ctx->pc = 0x344150u;
}
