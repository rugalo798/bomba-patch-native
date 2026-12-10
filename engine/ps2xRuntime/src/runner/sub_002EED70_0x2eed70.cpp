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

// Function: sub_002EED70
// Address: 0x2eed70 - 0x2eef60
void sub_002EED70_0x2eed70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EED70_0x2eed70");
#endif

    switch (ctx->pc) {
        case 0x2eed70u: goto label_2eed70;
        case 0x2eed74u: goto label_2eed74;
        case 0x2eed78u: goto label_2eed78;
        case 0x2eed7cu: goto label_2eed7c;
        case 0x2eed80u: goto label_2eed80;
        case 0x2eed84u: goto label_2eed84;
        case 0x2eed88u: goto label_2eed88;
        case 0x2eed8cu: goto label_2eed8c;
        case 0x2eed90u: goto label_2eed90;
        case 0x2eed94u: goto label_2eed94;
        case 0x2eed98u: goto label_2eed98;
        case 0x2eed9cu: goto label_2eed9c;
        case 0x2eeda0u: goto label_2eeda0;
        case 0x2eeda4u: goto label_2eeda4;
        case 0x2eeda8u: goto label_2eeda8;
        case 0x2eedacu: goto label_2eedac;
        case 0x2eedb0u: goto label_2eedb0;
        case 0x2eedb4u: goto label_2eedb4;
        case 0x2eedb8u: goto label_2eedb8;
        case 0x2eedbcu: goto label_2eedbc;
        case 0x2eedc0u: goto label_2eedc0;
        case 0x2eedc4u: goto label_2eedc4;
        case 0x2eedc8u: goto label_2eedc8;
        case 0x2eedccu: goto label_2eedcc;
        case 0x2eedd0u: goto label_2eedd0;
        case 0x2eedd4u: goto label_2eedd4;
        case 0x2eedd8u: goto label_2eedd8;
        case 0x2eeddcu: goto label_2eeddc;
        case 0x2eede0u: goto label_2eede0;
        case 0x2eede4u: goto label_2eede4;
        case 0x2eede8u: goto label_2eede8;
        case 0x2eedecu: goto label_2eedec;
        case 0x2eedf0u: goto label_2eedf0;
        case 0x2eedf4u: goto label_2eedf4;
        case 0x2eedf8u: goto label_2eedf8;
        case 0x2eedfcu: goto label_2eedfc;
        case 0x2eee00u: goto label_2eee00;
        case 0x2eee04u: goto label_2eee04;
        case 0x2eee08u: goto label_2eee08;
        case 0x2eee0cu: goto label_2eee0c;
        case 0x2eee10u: goto label_2eee10;
        case 0x2eee14u: goto label_2eee14;
        case 0x2eee18u: goto label_2eee18;
        case 0x2eee1cu: goto label_2eee1c;
        case 0x2eee20u: goto label_2eee20;
        case 0x2eee24u: goto label_2eee24;
        case 0x2eee28u: goto label_2eee28;
        case 0x2eee2cu: goto label_2eee2c;
        case 0x2eee30u: goto label_2eee30;
        case 0x2eee34u: goto label_2eee34;
        case 0x2eee38u: goto label_2eee38;
        case 0x2eee3cu: goto label_2eee3c;
        case 0x2eee40u: goto label_2eee40;
        case 0x2eee44u: goto label_2eee44;
        case 0x2eee48u: goto label_2eee48;
        case 0x2eee4cu: goto label_2eee4c;
        case 0x2eee50u: goto label_2eee50;
        case 0x2eee54u: goto label_2eee54;
        case 0x2eee58u: goto label_2eee58;
        case 0x2eee5cu: goto label_2eee5c;
        case 0x2eee60u: goto label_2eee60;
        case 0x2eee64u: goto label_2eee64;
        case 0x2eee68u: goto label_2eee68;
        case 0x2eee6cu: goto label_2eee6c;
        case 0x2eee70u: goto label_2eee70;
        case 0x2eee74u: goto label_2eee74;
        case 0x2eee78u: goto label_2eee78;
        case 0x2eee7cu: goto label_2eee7c;
        case 0x2eee80u: goto label_2eee80;
        case 0x2eee84u: goto label_2eee84;
        case 0x2eee88u: goto label_2eee88;
        case 0x2eee8cu: goto label_2eee8c;
        case 0x2eee90u: goto label_2eee90;
        case 0x2eee94u: goto label_2eee94;
        case 0x2eee98u: goto label_2eee98;
        case 0x2eee9cu: goto label_2eee9c;
        case 0x2eeea0u: goto label_2eeea0;
        case 0x2eeea4u: goto label_2eeea4;
        case 0x2eeea8u: goto label_2eeea8;
        case 0x2eeeacu: goto label_2eeeac;
        case 0x2eeeb0u: goto label_2eeeb0;
        case 0x2eeeb4u: goto label_2eeeb4;
        case 0x2eeeb8u: goto label_2eeeb8;
        case 0x2eeebcu: goto label_2eeebc;
        case 0x2eeec0u: goto label_2eeec0;
        case 0x2eeec4u: goto label_2eeec4;
        case 0x2eeec8u: goto label_2eeec8;
        case 0x2eeeccu: goto label_2eeecc;
        case 0x2eeed0u: goto label_2eeed0;
        case 0x2eeed4u: goto label_2eeed4;
        case 0x2eeed8u: goto label_2eeed8;
        case 0x2eeedcu: goto label_2eeedc;
        case 0x2eeee0u: goto label_2eeee0;
        case 0x2eeee4u: goto label_2eeee4;
        case 0x2eeee8u: goto label_2eeee8;
        case 0x2eeeecu: goto label_2eeeec;
        case 0x2eeef0u: goto label_2eeef0;
        case 0x2eeef4u: goto label_2eeef4;
        case 0x2eeef8u: goto label_2eeef8;
        case 0x2eeefcu: goto label_2eeefc;
        case 0x2eef00u: goto label_2eef00;
        case 0x2eef04u: goto label_2eef04;
        case 0x2eef08u: goto label_2eef08;
        case 0x2eef0cu: goto label_2eef0c;
        case 0x2eef10u: goto label_2eef10;
        case 0x2eef14u: goto label_2eef14;
        case 0x2eef18u: goto label_2eef18;
        case 0x2eef1cu: goto label_2eef1c;
        case 0x2eef20u: goto label_2eef20;
        case 0x2eef24u: goto label_2eef24;
        case 0x2eef28u: goto label_2eef28;
        case 0x2eef2cu: goto label_2eef2c;
        case 0x2eef30u: goto label_2eef30;
        case 0x2eef34u: goto label_2eef34;
        case 0x2eef38u: goto label_2eef38;
        case 0x2eef3cu: goto label_2eef3c;
        case 0x2eef40u: goto label_2eef40;
        case 0x2eef44u: goto label_2eef44;
        case 0x2eef48u: goto label_2eef48;
        case 0x2eef4cu: goto label_2eef4c;
        case 0x2eef50u: goto label_2eef50;
        case 0x2eef54u: goto label_2eef54;
        case 0x2eef58u: goto label_2eef58;
        case 0x2eef5cu: goto label_2eef5c;
        default: break;
    }

    ctx->pc = 0x2eed70u;

label_2eed70:
    // 0x2eed70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2eed74:
    // 0x2eed74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2eed74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2eed78:
    // 0x2eed78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eed78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2eed7c:
    // 0x2eed7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eed7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2eed80:
    // 0x2eed80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eed80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eed84:
    // 0x2eed84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eed84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2eed88:
    // 0x2eed88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2eed88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2eed8c:
    // 0x2eed8c: 0xc092ea4  jal         func_24BA90
label_2eed90:
    if (ctx->pc == 0x2EED90u) {
        ctx->pc = 0x2EED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED8Cu;
        // 0x2eed90: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EED94u;
        goto label_2eed94;
    }
    ctx->pc = 0x2EED8Cu;
    SET_GPR_U32(ctx, 31, 0x2EED94u);
    ctx->pc = 0x2EED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EED8Cu;
    // 0x2eed90: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2EED8Cu, 0x2EED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EED94u;
label_2eed94:
    // 0x2eed94: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x2eed94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_2eed98:
    // 0x2eed98: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x2eed98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2eed9c:
    // 0x2eed9c: 0x50850012  beql        $a0, $a1, . + 4 + (0x12 << 2)
label_2eeda0:
    if (ctx->pc == 0x2EEDA0u) {
        ctx->pc = 0x2EEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED9Cu;
        // 0x2eeda0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEDA4u;
        goto label_2eeda4;
    }
    ctx->pc = 0x2EED9Cu;
    {
        const bool branch_taken_0x2eed9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2eed9c) {
            ctx->pc = 0x2EEDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EED9Cu;
            // 0x2eeda0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEDE8u;
            goto label_2eede8;
        }
    }
    ctx->pc = 0x2EEDA4u;
label_2eeda4:
    // 0x2eeda4: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x2eeda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_2eeda8:
    // 0x2eeda8: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x2eeda8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
label_2eedac:
    // 0x2eedac: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x2eedacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
label_2eedb0:
    // 0x2eedb0: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x2eedb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
label_2eedb4:
    // 0x2eedb4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2eedb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_2eedb8:
    // 0x2eedb8: 0xa491000a  sh          $s1, 0xA($a0)
    ctx->pc = 0x2eedb8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 17));
label_2eedbc:
    // 0x2eedbc: 0xac900018  sw          $s0, 0x18($a0)
    ctx->pc = 0x2eedbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 16));
label_2eedc0:
    // 0x2eedc0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2eedc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2eedc4:
    // 0x2eedc4: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x2eedc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2eedc8:
    // 0x2eedc8: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x2eedc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_2eedcc:
    // 0x2eedcc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2eedccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2eedd0:
    // 0x2eedd0: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x2eedd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_2eedd4:
    // 0x2eedd4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2eedd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2eedd8:
    // 0x2eedd8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2eedd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eeddc:
    // 0x2eeddc: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x2eeddcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
label_2eede0:
    // 0x2eede0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x2eede0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_2eede4:
    // 0x2eede4: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x2eede4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_2eede8:
    // 0x2eede8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2eede8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2eedec:
    // 0x2eedec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eedecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eedf0:
    // 0x2eedf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eedf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eedf4:
    // 0x2eedf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eedf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2eedf8:
    // 0x2eedf8: 0x3e00008  jr          $ra
label_2eedfc:
    if (ctx->pc == 0x2EEDFCu) {
        ctx->pc = 0x2EEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDF8u;
        // 0x2eedfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE00u;
        goto label_2eee00;
    }
    ctx->pc = 0x2EEDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEDF8u;
        // 0x2eedfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EEE00u;
label_2eee00:
    // 0x2eee00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eee00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2eee04:
    // 0x2eee04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eee04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2eee08:
    // 0x2eee08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2eee0c:
    // 0x2eee0c: 0xc092ea4  jal         func_24BA90
label_2eee10:
    if (ctx->pc == 0x2EEE10u) {
        ctx->pc = 0x2EEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE0Cu;
        // 0x2eee10: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE14u;
        goto label_2eee14;
    }
    ctx->pc = 0x2EEE0Cu;
    SET_GPR_U32(ctx, 31, 0x2EEE14u);
    ctx->pc = 0x2EEE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEE0Cu;
    // 0x2eee10: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2EEE0Cu, 0x2EEE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEE14u;
label_2eee14:
    // 0x2eee14: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x2eee14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_2eee18:
    // 0x2eee18: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
label_2eee1c:
    if (ctx->pc == 0x2EEE1Cu) {
        ctx->pc = 0x2EEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE18u;
        // 0x2eee1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE20u;
        goto label_2eee20;
    }
    ctx->pc = 0x2EEE18u;
    {
        const bool branch_taken_0x2eee18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE18u;
        // 0x2eee1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eee18) {
            ctx->pc = 0x2EEEA0u;
            goto label_2eeea0;
        }
    }
    ctx->pc = 0x2EEE20u;
label_2eee20:
    // 0x2eee20: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2eee20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2eee24:
    // 0x2eee24: 0x8c710014  lw          $s1, 0x14($v1)
    ctx->pc = 0x2eee24u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2eee28:
    // 0x2eee28: 0x12230011  beq         $s1, $v1, . + 4 + (0x11 << 2)
label_2eee2c:
    if (ctx->pc == 0x2EEE2Cu) {
        ctx->pc = 0x2EEE30u;
        goto label_2eee30;
    }
    ctx->pc = 0x2EEE28u;
    {
        const bool branch_taken_0x2eee28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eee28) {
            ctx->pc = 0x2EEE70u;
            goto label_2eee70;
        }
    }
    ctx->pc = 0x2EEE30u;
label_2eee30:
    // 0x2eee30: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x2eee30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2eee34:
    // 0x2eee34: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
label_2eee38:
    if (ctx->pc == 0x2EEE38u) {
        ctx->pc = 0x2EEE3Cu;
        goto label_2eee3c;
    }
    ctx->pc = 0x2EEE34u;
    {
        const bool branch_taken_0x2eee34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eee34) {
            ctx->pc = 0x2EEEBCu;
            goto label_2eeebc;
        }
    }
    ctx->pc = 0x2EEE3Cu;
label_2eee3c:
    // 0x2eee3c: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x2eee3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_2eee40:
    // 0x2eee40: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
label_2eee44:
    if (ctx->pc == 0x2EEE44u) {
        ctx->pc = 0x2EEE48u;
        goto label_2eee48;
    }
    ctx->pc = 0x2EEE40u;
    {
        const bool branch_taken_0x2eee40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eee40) {
            ctx->pc = 0x2EEEC8u;
            goto label_2eeec8;
        }
    }
    ctx->pc = 0x2EEE48u;
label_2eee48:
    // 0x2eee48: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2eee48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eee4c:
    // 0x2eee4c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_2eee50:
    if (ctx->pc == 0x2EEE50u) {
        ctx->pc = 0x2EEE54u;
        goto label_2eee54;
    }
    ctx->pc = 0x2EEE4Cu;
    {
        const bool branch_taken_0x2eee4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eee4c) {
            ctx->pc = 0x2EEE60u;
            goto label_2eee60;
        }
    }
    ctx->pc = 0x2EEE54u;
label_2eee54:
    // 0x2eee54: 0x60f809  jalr        $v1
label_2eee58:
    if (ctx->pc == 0x2EEE58u) {
        ctx->pc = 0x2EEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE54u;
        // 0x2eee58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE5Cu;
        goto label_2eee5c;
    }
    ctx->pc = 0x2EEE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EEE5Cu);
        ctx->pc = 0x2EEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE54u;
        // 0x2eee58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEE54u, 0x2EEE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEE5Cu;
label_2eee5c:
    // 0x2eee5c: 0x0  nop
    ctx->pc = 0x2eee5cu;
    // NOP
label_2eee60:
    // 0x2eee60: 0x8e310014  lw          $s1, 0x14($s1)
    ctx->pc = 0x2eee60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2eee64:
    // 0x2eee64: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2eee64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2eee68:
    // 0x2eee68: 0x1623fff1  bne         $s1, $v1, . + 4 + (-0xF << 2)
label_2eee6c:
    if (ctx->pc == 0x2EEE6Cu) {
        ctx->pc = 0x2EEE70u;
        goto label_2eee70;
    }
    ctx->pc = 0x2EEE68u;
    {
        const bool branch_taken_0x2eee68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eee68) {
            ctx->pc = 0x2EEE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eee30;
        }
    }
    ctx->pc = 0x2EEE70u;
label_2eee70:
    // 0x2eee70: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2eee70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2eee74:
    // 0x2eee74: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
label_2eee78:
    if (ctx->pc == 0x2EEE78u) {
        ctx->pc = 0x2EEE7Cu;
        goto label_2eee7c;
    }
    ctx->pc = 0x2EEE74u;
    {
        const bool branch_taken_0x2eee74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eee74) {
            ctx->pc = 0x2EEE98u;
            goto label_2eee98;
        }
    }
    ctx->pc = 0x2EEE7Cu;
label_2eee7c:
    // 0x2eee7c: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x2eee7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2eee80:
    // 0x2eee80: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
label_2eee84:
    if (ctx->pc == 0x2EEE84u) {
        ctx->pc = 0x2EEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE80u;
        // 0x2eee84: 0x8ca60014  lw          $a2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEE88u;
        goto label_2eee88;
    }
    ctx->pc = 0x2EEE80u;
    {
        const bool branch_taken_0x2eee80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEE80u;
        // 0x2eee84: 0x8ca60014  lw          $a2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eee80) {
            ctx->pc = 0x2EEEE8u;
            goto label_2eeee8;
        }
    }
    ctx->pc = 0x2EEE88u;
label_2eee88:
    // 0x2eee88: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2eee88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2eee8c:
    // 0x2eee8c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2eee8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2eee90:
    // 0x2eee90: 0x14c3fffa  bne         $a2, $v1, . + 4 + (-0x6 << 2)
label_2eee94:
    if (ctx->pc == 0x2EEE94u) {
        ctx->pc = 0x2EEE98u;
        goto label_2eee98;
    }
    ctx->pc = 0x2EEE90u;
    {
        const bool branch_taken_0x2eee90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eee90) {
            ctx->pc = 0x2EEE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eee7c;
        }
    }
    ctx->pc = 0x2EEE98u;
label_2eee98:
    // 0x2eee98: 0x10000021  b           . + 4 + (0x21 << 2)
label_2eee9c:
    if (ctx->pc == 0x2EEE9Cu) {
        ctx->pc = 0x2EEEA0u;
        goto label_2eeea0;
    }
    ctx->pc = 0x2EEE98u;
    {
        const bool branch_taken_0x2eee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eee98) {
            ctx->pc = 0x2EEF20u;
            goto label_2eef20;
        }
    }
    ctx->pc = 0x2EEEA0u;
label_2eeea0:
    // 0x2eeea0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2eeea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2eeea4:
    // 0x2eeea4: 0x40f809  jalr        $v0
label_2eeea8:
    if (ctx->pc == 0x2EEEA8u) {
        ctx->pc = 0x2EEEACu;
        goto label_2eeeac;
    }
    ctx->pc = 0x2EEEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEEACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEEA4u, 0x2EEEACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEEACu;
label_2eeeac:
    // 0x2eeeac: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_2eeeb0:
    if (ctx->pc == 0x2EEEB0u) {
        ctx->pc = 0x2EEEB4u;
        goto label_2eeeb4;
    }
    ctx->pc = 0x2EEEACu;
    {
        const bool branch_taken_0x2eeeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eeeac) {
            ctx->pc = 0x2EEF20u;
            goto label_2eef20;
        }
    }
    ctx->pc = 0x2EEEB4u;
label_2eeeb4:
    // 0x2eeeb4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_2eeeb8:
    if (ctx->pc == 0x2EEEB8u) {
        ctx->pc = 0x2EEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEB4u;
        // 0x2eeeb8: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEEBCu;
        goto label_2eeebc;
    }
    ctx->pc = 0x2EEEB4u;
    {
        const bool branch_taken_0x2eeeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEB4u;
        // 0x2eeeb8: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eeeb4) {
            ctx->pc = 0x2EEE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eee20;
        }
    }
    ctx->pc = 0x2EEEBCu;
label_2eeebc:
    // 0x2eeebc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2eeebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2eeec0:
    // 0x2eeec0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_2eeec4:
    if (ctx->pc == 0x2EEEC4u) {
        ctx->pc = 0x2EEEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEC0u;
        // 0x2eeec4: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEEC8u;
        goto label_2eeec8;
    }
    ctx->pc = 0x2EEEC0u;
    {
        const bool branch_taken_0x2eeec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEC0u;
        // 0x2eeec4: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eeec0) {
            ctx->pc = 0x2EEE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eee60;
        }
    }
    ctx->pc = 0x2EEEC8u;
label_2eeec8:
    // 0x2eeec8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2eeec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2eeecc:
    // 0x2eeecc: 0x40f809  jalr        $v0
label_2eeed0:
    if (ctx->pc == 0x2EEED0u) {
        ctx->pc = 0x2EEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEECCu;
        // 0x2eeed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEED4u;
        goto label_2eeed4;
    }
    ctx->pc = 0x2EEECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEED4u);
        ctx->pc = 0x2EEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEECCu;
        // 0x2eeed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEECCu, 0x2EEED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEED4u;
label_2eeed4:
    // 0x2eeed4: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
label_2eeed8:
    if (ctx->pc == 0x2EEED8u) {
        ctx->pc = 0x2EEEDCu;
        goto label_2eeedc;
    }
    ctx->pc = 0x2EEED4u;
    {
        const bool branch_taken_0x2eeed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eeed4) {
            ctx->pc = 0x2EEE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eee60;
        }
    }
    ctx->pc = 0x2EEEDCu;
label_2eeedc:
    // 0x2eeedc: 0xa2200009  sb          $zero, 0x9($s1)
    ctx->pc = 0x2eeedcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
label_2eeee0:
    // 0x2eeee0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_2eeee4:
    if (ctx->pc == 0x2EEEE4u) {
        ctx->pc = 0x2EEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEE0u;
        // 0x2eeee4: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEEE8u;
        goto label_2eeee8;
    }
    ctx->pc = 0x2EEEE0u;
    {
        const bool branch_taken_0x2eeee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEEE0u;
        // 0x2eeee4: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eeee0) {
            ctx->pc = 0x2EEE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eee60;
        }
    }
    ctx->pc = 0x2EEEE8u;
label_2eeee8:
    // 0x2eeee8: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x2eeee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_2eeeec:
    // 0x2eeeec: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x2eeeecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_2eeef0:
    // 0x2eeef0: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x2eeef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_2eeef4:
    // 0x2eeef4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x2eeef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2eeef8:
    // 0x2eeef8: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x2eeef8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_2eeefc:
    // 0x2eeefc: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2eeefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2eef00:
    // 0x2eef00: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2eef00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2eef04:
    // 0x2eef04: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x2eef04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
label_2eef08:
    // 0x2eef08: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2eef08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2eef0c:
    // 0x2eef0c: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x2eef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
label_2eef10:
    // 0x2eef10: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x2eef10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
label_2eef14:
    // 0x2eef14: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_2eef18:
    if (ctx->pc == 0x2EEF18u) {
        ctx->pc = 0x2EEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF14u;
        // 0x2eef18: 0xa0a00008  sb          $zero, 0x8($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF1Cu;
        goto label_2eef1c;
    }
    ctx->pc = 0x2EEF14u;
    {
        const bool branch_taken_0x2eef14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF14u;
        // 0x2eef18: 0xa0a00008  sb          $zero, 0x8($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eef14) {
            ctx->pc = 0x2EEE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eee88;
        }
    }
    ctx->pc = 0x2EEF1Cu;
label_2eef1c:
    // 0x2eef1c: 0x0  nop
    ctx->pc = 0x2eef1cu;
    // NOP
label_2eef20:
    // 0x2eef20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eef20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2eef24:
    // 0x2eef24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eef24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eef28:
    // 0x2eef28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eef28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2eef2c:
    // 0x2eef2c: 0x3e00008  jr          $ra
label_2eef30:
    if (ctx->pc == 0x2EEF30u) {
        ctx->pc = 0x2EEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF2Cu;
        // 0x2eef30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF34u;
        goto label_2eef34;
    }
    ctx->pc = 0x2EEF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF2Cu;
        // 0x2eef30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EEF34u;
label_2eef34:
    // 0x2eef34: 0x0  nop
    ctx->pc = 0x2eef34u;
    // NOP
label_2eef38:
    // 0x2eef38: 0x0  nop
    ctx->pc = 0x2eef38u;
    // NOP
label_2eef3c:
    // 0x2eef3c: 0x0  nop
    ctx->pc = 0x2eef3cu;
    // NOP
label_2eef40:
    // 0x2eef40: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eef40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2eef44:
    // 0x2eef44: 0x3e00008  jr          $ra
label_2eef48:
    if (ctx->pc == 0x2EEF48u) {
        ctx->pc = 0x2EEF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF44u;
        // 0x2eef48: 0xac6462c4  sw          $a0, 0x62C4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 25284), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF4Cu;
        goto label_2eef4c;
    }
    ctx->pc = 0x2EEF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF44u;
        // 0x2eef48: 0xac6462c4  sw          $a0, 0x62C4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 25284), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EEF4Cu;
label_2eef4c:
    // 0x2eef4c: 0x0  nop
    ctx->pc = 0x2eef4cu;
    // NOP
label_2eef50:
    // 0x2eef50: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eef50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2eef54:
    // 0x2eef54: 0x3e00008  jr          $ra
label_2eef58:
    if (ctx->pc == 0x2EEF58u) {
        ctx->pc = 0x2EEF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF54u;
        // 0x2eef58: 0xac6462ec  sw          $a0, 0x62EC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 25324), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEF5Cu;
        goto label_2eef5c;
    }
    ctx->pc = 0x2EEF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEF54u;
        // 0x2eef58: 0xac6462ec  sw          $a0, 0x62EC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 25324), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EEF5Cu;
label_2eef5c:
    // 0x2eef5c: 0x0  nop
    ctx->pc = 0x2eef5cu;
    // NOP
    ctx->pc = 0x2eef60u;
}
