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

// Function: sub_0033CA00
// Address: 0x33ca00 - 0x33caf0
void sub_0033CA00_0x33ca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033CA00_0x33ca00");
#endif

    switch (ctx->pc) {
        case 0x33ca00u: goto label_33ca00;
        case 0x33ca04u: goto label_33ca04;
        case 0x33ca08u: goto label_33ca08;
        case 0x33ca0cu: goto label_33ca0c;
        case 0x33ca10u: goto label_33ca10;
        case 0x33ca14u: goto label_33ca14;
        case 0x33ca18u: goto label_33ca18;
        case 0x33ca1cu: goto label_33ca1c;
        case 0x33ca20u: goto label_33ca20;
        case 0x33ca24u: goto label_33ca24;
        case 0x33ca28u: goto label_33ca28;
        case 0x33ca2cu: goto label_33ca2c;
        case 0x33ca30u: goto label_33ca30;
        case 0x33ca34u: goto label_33ca34;
        case 0x33ca38u: goto label_33ca38;
        case 0x33ca3cu: goto label_33ca3c;
        case 0x33ca40u: goto label_33ca40;
        case 0x33ca44u: goto label_33ca44;
        case 0x33ca48u: goto label_33ca48;
        case 0x33ca4cu: goto label_33ca4c;
        case 0x33ca50u: goto label_33ca50;
        case 0x33ca54u: goto label_33ca54;
        case 0x33ca58u: goto label_33ca58;
        case 0x33ca5cu: goto label_33ca5c;
        case 0x33ca60u: goto label_33ca60;
        case 0x33ca64u: goto label_33ca64;
        case 0x33ca68u: goto label_33ca68;
        case 0x33ca6cu: goto label_33ca6c;
        case 0x33ca70u: goto label_33ca70;
        case 0x33ca74u: goto label_33ca74;
        case 0x33ca78u: goto label_33ca78;
        case 0x33ca7cu: goto label_33ca7c;
        case 0x33ca80u: goto label_33ca80;
        case 0x33ca84u: goto label_33ca84;
        case 0x33ca88u: goto label_33ca88;
        case 0x33ca8cu: goto label_33ca8c;
        case 0x33ca90u: goto label_33ca90;
        case 0x33ca94u: goto label_33ca94;
        case 0x33ca98u: goto label_33ca98;
        case 0x33ca9cu: goto label_33ca9c;
        case 0x33caa0u: goto label_33caa0;
        case 0x33caa4u: goto label_33caa4;
        case 0x33caa8u: goto label_33caa8;
        case 0x33caacu: goto label_33caac;
        case 0x33cab0u: goto label_33cab0;
        case 0x33cab4u: goto label_33cab4;
        case 0x33cab8u: goto label_33cab8;
        case 0x33cabcu: goto label_33cabc;
        case 0x33cac0u: goto label_33cac0;
        case 0x33cac4u: goto label_33cac4;
        case 0x33cac8u: goto label_33cac8;
        case 0x33caccu: goto label_33cacc;
        case 0x33cad0u: goto label_33cad0;
        case 0x33cad4u: goto label_33cad4;
        case 0x33cad8u: goto label_33cad8;
        case 0x33cadcu: goto label_33cadc;
        case 0x33cae0u: goto label_33cae0;
        case 0x33cae4u: goto label_33cae4;
        case 0x33cae8u: goto label_33cae8;
        case 0x33caecu: goto label_33caec;
        default: break;
    }

    ctx->pc = 0x33ca00u;

label_33ca00:
    // 0x33ca00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33ca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33ca04:
    // 0x33ca04: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_33ca08:
    // 0x33ca08: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x33ca08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_33ca0c:
    // 0x33ca0c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_33ca10:
    // 0x33ca10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33ca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_33ca14:
    // 0x33ca14: 0x2463a984  addiu       $v1, $v1, -0x567C
    ctx->pc = 0x33ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945156));
label_33ca18:
    // 0x33ca18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33ca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33ca1c:
    // 0x33ca1c: 0x2442a980  addiu       $v0, $v0, -0x5680
    ctx->pc = 0x33ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945152));
label_33ca20:
    // 0x33ca20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33ca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33ca24:
    // 0x33ca24: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x33ca24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33ca28:
    // 0x33ca28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33ca28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33ca2c:
    // 0x33ca2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33ca2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_33ca30:
    // 0x33ca30: 0x8f84a1dc  lw          $a0, -0x5E24($gp)
    ctx->pc = 0x33ca30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
label_33ca34:
    // 0x33ca34: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x33ca34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_33ca38:
    // 0x33ca38: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x33ca38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_33ca3c:
    // 0x33ca3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33ca3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_33ca40:
    // 0x33ca40: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x33ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_33ca44:
    // 0x33ca44: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x33ca44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33ca48:
    // 0x33ca48: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x33ca48u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33ca4c:
    // 0x33ca4c: 0xc053d10  jal         func_14F440
label_33ca50:
    if (ctx->pc == 0x33CA50u) {
        ctx->pc = 0x33CA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA4Cu;
        // 0x33ca50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA54u;
        goto label_33ca54;
    }
    ctx->pc = 0x33CA4Cu;
    SET_GPR_U32(ctx, 31, 0x33CA54u);
    ctx->pc = 0x33CA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA4Cu;
    // 0x33ca50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x33CA4Cu, 0x33CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CA54u;
label_33ca54:
    // 0x33ca54: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33ca54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_33ca58:
    // 0x33ca58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x33ca58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ca5c:
    // 0x33ca5c: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
label_33ca60:
    if (ctx->pc == 0x33CA60u) {
        ctx->pc = 0x33CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA5Cu;
        // 0x33ca60: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA64u;
        goto label_33ca64;
    }
    ctx->pc = 0x33CA5Cu;
    {
        const bool branch_taken_0x33ca5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA5Cu;
        // 0x33ca60: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ca5c) {
            ctx->pc = 0x33CAA4u;
            goto label_33caa4;
        }
    }
    ctx->pc = 0x33CA64u;
label_33ca64:
    // 0x33ca64: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x33ca64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33ca68:
    // 0x33ca68: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x33ca68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33ca6c:
    // 0x33ca6c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_33ca70:
    if (ctx->pc == 0x33CA70u) {
        ctx->pc = 0x33CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA6Cu;
        // 0x33ca70: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA74u;
        goto label_33ca74;
    }
    ctx->pc = 0x33CA6Cu;
    {
        const bool branch_taken_0x33ca6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ca6c) {
            ctx->pc = 0x33CA70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CA6Cu;
            // 0x33ca70: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CA7Cu;
            goto label_33ca7c;
        }
    }
    ctx->pc = 0x33CA74u;
label_33ca74:
    // 0x33ca74: 0x40f809  jalr        $v0
label_33ca78:
    if (ctx->pc == 0x33CA78u) {
        ctx->pc = 0x33CA7Cu;
        goto label_33ca7c;
    }
    ctx->pc = 0x33CA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33CA7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CA74u, 0x33CA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CA7Cu;
label_33ca7c:
    // 0x33ca7c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x33ca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_33ca80:
    // 0x33ca80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33ca80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_33ca84:
    // 0x33ca84: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x33ca84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_33ca88:
    // 0x33ca88: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x33ca88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_33ca8c:
    // 0x33ca8c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x33ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_33ca90:
    // 0x33ca90: 0x8242000c  lb          $v0, 0xC($s2)
    ctx->pc = 0x33ca90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
label_33ca94:
    // 0x33ca94: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x33ca94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
label_33ca98:
    // 0x33ca98: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x33ca98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_33ca9c:
    // 0x33ca9c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
label_33caa0:
    if (ctx->pc == 0x33CAA0u) {
        ctx->pc = 0x33CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA9Cu;
        // 0x33caa0: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CAA4u;
        goto label_33caa4;
    }
    ctx->pc = 0x33CA9Cu;
    {
        const bool branch_taken_0x33ca9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA9Cu;
        // 0x33caa0: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ca9c) {
            ctx->pc = 0x33CA68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ca68;
        }
    }
    ctx->pc = 0x33CAA4u;
label_33caa4:
    // 0x33caa4: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
label_33caa8:
    // 0x33caa8: 0xac540008  sw          $s4, 0x8($v0)
    ctx->pc = 0x33caa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 20));
label_33caac:
    // 0x33caac: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33caacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
label_33cab0:
    // 0x33cab0: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x33cab0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_33cab4:
    // 0x33cab4: 0xc0856dc  jal         func_215B70
label_33cab8:
    if (ctx->pc == 0x33CAB8u) {
        ctx->pc = 0x33CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CAB4u;
        // 0x33cab8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CABCu;
        goto label_33cabc;
    }
    ctx->pc = 0x33CAB4u;
    SET_GPR_U32(ctx, 31, 0x33CABCu);
    ctx->pc = 0x33CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CAB4u;
    // 0x33cab8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x33CAB4u, 0x33CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CABCu;
label_33cabc:
    // 0x33cabc: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33cabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
label_33cac0:
    // 0x33cac0: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x33cac0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_33cac4:
    // 0x33cac4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x33cac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_33cac8:
    // 0x33cac8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33cac8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33cacc:
    // 0x33cacc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33caccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cad0:
    // 0x33cad0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33cad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cad4:
    // 0x33cad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33cad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33cad8:
    // 0x33cad8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33cad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33cadc:
    // 0x33cadc: 0x3e00008  jr          $ra
label_33cae0:
    if (ctx->pc == 0x33CAE0u) {
        ctx->pc = 0x33CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CADCu;
        // 0x33cae0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CAE4u;
        goto label_33cae4;
    }
    ctx->pc = 0x33CADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CADCu;
        // 0x33cae0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CAE4u;
label_33cae4:
    // 0x33cae4: 0x0  nop
    ctx->pc = 0x33cae4u;
    // NOP
label_33cae8:
    // 0x33cae8: 0x0  nop
    ctx->pc = 0x33cae8u;
    // NOP
label_33caec:
    // 0x33caec: 0x0  nop
    ctx->pc = 0x33caecu;
    // NOP
    ctx->pc = 0x33caf0u;
}
