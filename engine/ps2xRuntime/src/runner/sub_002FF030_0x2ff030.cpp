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

// Function: sub_002FF030
// Address: 0x2ff030 - 0x2ff180
void sub_002FF030_0x2ff030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF030_0x2ff030");
#endif

    switch (ctx->pc) {
        case 0x2ff06cu: goto label_2ff06c;
        case 0x2ff090u: goto label_2ff090;
        case 0x2ff0c0u: goto label_2ff0c0;
        case 0x2ff0d0u: goto label_2ff0d0;
        case 0x2ff104u: goto label_2ff104;
        case 0x2ff114u: goto label_2ff114;
        case 0x2ff120u: goto label_2ff120;
        case 0x2ff130u: goto label_2ff130;
        case 0x2ff148u: goto label_2ff148;
        case 0x2ff150u: goto label_2ff150;
        case 0x2ff168u: goto label_2ff168;
        default: break;
    }

    ctx->pc = 0x2ff030u;

    // 0x2ff030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ff030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ff034: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ff034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ff038: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ff038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ff03c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ff040: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff044: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x2ff044u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2ff048: 0xa3a0003f  sb          $zero, 0x3F($sp)
    ctx->pc = 0x2ff048u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ff04c: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x2ff04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2ff050: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FF050u;
    {
        const bool branch_taken_0x2ff050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF050u;
        // 0x2ff054: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff050) {
            ctx->pc = 0x2FF06Cu;
            goto label_2ff06c;
        }
    }
    ctx->pc = 0x2FF058u;
    // 0x2ff058: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ff058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ff05c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ff05cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ff060: 0x0  nop
    ctx->pc = 0x2ff060u;
    // NOP
    // 0x2ff064: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FF064u;
    {
        const bool branch_taken_0x2ff064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF064u;
        // 0x2ff068: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff064) {
            ctx->pc = 0x2FF070u;
            goto label_2ff070;
        }
    }
    ctx->pc = 0x2FF06Cu;
label_2ff06c:
    // 0x2ff06c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ff06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ff070:
    // 0x2ff070: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ff070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ff074: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ff074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ff078: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ff078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ff07c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ff07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2ff080: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ff080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2ff084: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2ff084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2ff088: 0xc259b8c  jal         func_966E30
    ctx->pc = 0x2FF088u;
    SET_GPR_U32(ctx, 31, 0x2FF090u);
    ctx->pc = 0x2FF08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF088u;
    // 0x2ff08c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966E30u, 0x2FF088u, 0x2FF090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF090u;
label_2ff090:
    // 0x2ff090: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ff090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ff094: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ff094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ff098: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2FF098u;
    {
        const bool branch_taken_0x2ff098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff098) {
            ctx->pc = 0x2FF150u;
            goto label_2ff150;
        }
    }
    ctx->pc = 0x2FF0A0u;
    // 0x2ff0a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ff0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ff0a4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FF0A4u;
    {
        const bool branch_taken_0x2ff0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff0a4) {
            ctx->pc = 0x2FF0C0u;
            goto label_2ff0c0;
        }
    }
    ctx->pc = 0x2FF0ACu;
    // 0x2ff0ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff0b0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FF0B0u;
    {
        const bool branch_taken_0x2ff0b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff0b0) {
            ctx->pc = 0x2FF0C0u;
            goto label_2ff0c0;
        }
    }
    ctx->pc = 0x2FF0B8u;
    // 0x2ff0b8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2FF0B8u;
    {
        const bool branch_taken_0x2ff0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0B8u;
        // 0x2ff0bc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff0b8) {
            ctx->pc = 0x2FF16Cu;
            goto label_2ff16c;
        }
    }
    ctx->pc = 0x2FF0C0u;
label_2ff0c0:
    // 0x2ff0c0: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x2ff0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x2ff0c4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2ff0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ff0c8: 0xc0c7058  jal         func_31C160
    ctx->pc = 0x2FF0C8u;
    SET_GPR_U32(ctx, 31, 0x2FF0D0u);
    ctx->pc = 0x2FF0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF0C8u;
    // 0x2ff0cc: 0x24a5d630  addiu       $a1, $a1, -0x29D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C160u, 0x2FF0C8u, 0x2FF0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF0D0u;
label_2ff0d0:
    // 0x2ff0d0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2FF0D0u;
    {
        const bool branch_taken_0x2ff0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff0d0) {
            ctx->pc = 0x2FF130u;
            goto label_2ff130;
        }
    }
    ctx->pc = 0x2FF0D8u;
    // 0x2ff0d8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ff0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2ff0dc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2FF0DCu;
    {
        const bool branch_taken_0x2ff0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff0dc) {
            ctx->pc = 0x2FF130u;
            goto label_2ff130;
        }
    }
    ctx->pc = 0x2FF0E4u;
    // 0x2ff0e4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2ff0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ff0e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ff0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ff0ec: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff0f0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ff0f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ff0f4: 0x24a5eca0  addiu       $a1, $a1, -0x1360
    ctx->pc = 0x2ff0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962336));
    // 0x2ff0f8: 0x34440006  ori         $a0, $v0, 0x6
    ctx->pc = 0x2ff0f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x2ff0fc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FF0FCu;
    SET_GPR_U32(ctx, 31, 0x2FF104u);
    ctx->pc = 0x2FF100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF0FCu;
    // 0x2ff100: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FF0FCu, 0x2FF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF104u;
label_2ff104:
    // 0x2ff104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff108: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2ff108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff10c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FF10Cu;
    SET_GPR_U32(ctx, 31, 0x2FF114u);
    ctx->pc = 0x2FF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF10Cu;
    // 0x2ff110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FF10Cu, 0x2FF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF114u;
label_2ff114:
    // 0x2ff114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ff114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff118: 0xc0c717c  jal         func_31C5F0
    ctx->pc = 0x2FF118u;
    SET_GPR_U32(ctx, 31, 0x2FF120u);
    ctx->pc = 0x2FF11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF118u;
    // 0x2ff11c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5F0u, 0x2FF118u, 0x2FF120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF120u;
label_2ff120:
    // 0x2ff120: 0x93a6003f  lbu         $a2, 0x3F($sp)
    ctx->pc = 0x2ff120u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x2ff124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ff124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff128: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FF128u;
    SET_GPR_U32(ctx, 31, 0x2FF130u);
    ctx->pc = 0x2FF12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF128u;
    // 0x2ff12c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FF128u, 0x2FF130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF130u;
label_2ff130:
    // 0x2ff130: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff134: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2ff134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2ff138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ff138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff13c: 0x24a5f180  addiu       $a1, $a1, -0xE80
    ctx->pc = 0x2ff13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963584));
    // 0x2ff140: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FF140u;
    SET_GPR_U32(ctx, 31, 0x2FF148u);
    ctx->pc = 0x2FF144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF140u;
    // 0x2ff144: 0x24c62570  addiu       $a2, $a2, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FF140u, 0x2FF148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF148u;
label_2ff148:
    // 0x2ff148: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2FF148u;
    {
        const bool branch_taken_0x2ff148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff148) {
            ctx->pc = 0x2FF168u;
            goto label_2ff168;
        }
    }
    ctx->pc = 0x2FF150u;
label_2ff150:
    // 0x2ff150: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff154: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2ff154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2ff158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ff158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff15c: 0x24a5f180  addiu       $a1, $a1, -0xE80
    ctx->pc = 0x2ff15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963584));
    // 0x2ff160: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FF160u;
    SET_GPR_U32(ctx, 31, 0x2FF168u);
    ctx->pc = 0x2FF164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF160u;
    // 0x2ff164: 0x24c62570  addiu       $a2, $a2, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FF160u, 0x2FF168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF168u;
label_2ff168:
    // 0x2ff168: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ff168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff16c:
    // 0x2ff16c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff170: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff174: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff178: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF178u;
        // 0x2ff17c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF180u;
}
