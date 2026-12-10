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

// Function: sub_001D5090
// Address: 0x1d5090 - 0x1d5190
void sub_001D5090_0x1d5090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5090_0x1d5090");
#endif

    switch (ctx->pc) {
        case 0x1d5090u: goto label_1d5090;
        case 0x1d5094u: goto label_1d5094;
        case 0x1d5098u: goto label_1d5098;
        case 0x1d509cu: goto label_1d509c;
        case 0x1d50a0u: goto label_1d50a0;
        case 0x1d50a4u: goto label_1d50a4;
        case 0x1d50a8u: goto label_1d50a8;
        case 0x1d50acu: goto label_1d50ac;
        case 0x1d50b0u: goto label_1d50b0;
        case 0x1d50b4u: goto label_1d50b4;
        case 0x1d50b8u: goto label_1d50b8;
        case 0x1d50bcu: goto label_1d50bc;
        case 0x1d50c0u: goto label_1d50c0;
        case 0x1d50c4u: goto label_1d50c4;
        case 0x1d50c8u: goto label_1d50c8;
        case 0x1d50ccu: goto label_1d50cc;
        case 0x1d50d0u: goto label_1d50d0;
        case 0x1d50d4u: goto label_1d50d4;
        case 0x1d50d8u: goto label_1d50d8;
        case 0x1d50dcu: goto label_1d50dc;
        case 0x1d50e0u: goto label_1d50e0;
        case 0x1d50e4u: goto label_1d50e4;
        case 0x1d50e8u: goto label_1d50e8;
        case 0x1d50ecu: goto label_1d50ec;
        case 0x1d50f0u: goto label_1d50f0;
        case 0x1d50f4u: goto label_1d50f4;
        case 0x1d50f8u: goto label_1d50f8;
        case 0x1d50fcu: goto label_1d50fc;
        case 0x1d5100u: goto label_1d5100;
        case 0x1d5104u: goto label_1d5104;
        case 0x1d5108u: goto label_1d5108;
        case 0x1d510cu: goto label_1d510c;
        case 0x1d5110u: goto label_1d5110;
        case 0x1d5114u: goto label_1d5114;
        case 0x1d5118u: goto label_1d5118;
        case 0x1d511cu: goto label_1d511c;
        case 0x1d5120u: goto label_1d5120;
        case 0x1d5124u: goto label_1d5124;
        case 0x1d5128u: goto label_1d5128;
        case 0x1d512cu: goto label_1d512c;
        case 0x1d5130u: goto label_1d5130;
        case 0x1d5134u: goto label_1d5134;
        case 0x1d5138u: goto label_1d5138;
        case 0x1d513cu: goto label_1d513c;
        case 0x1d5140u: goto label_1d5140;
        case 0x1d5144u: goto label_1d5144;
        case 0x1d5148u: goto label_1d5148;
        case 0x1d514cu: goto label_1d514c;
        case 0x1d5150u: goto label_1d5150;
        case 0x1d5154u: goto label_1d5154;
        case 0x1d5158u: goto label_1d5158;
        case 0x1d515cu: goto label_1d515c;
        case 0x1d5160u: goto label_1d5160;
        case 0x1d5164u: goto label_1d5164;
        case 0x1d5168u: goto label_1d5168;
        case 0x1d516cu: goto label_1d516c;
        case 0x1d5170u: goto label_1d5170;
        case 0x1d5174u: goto label_1d5174;
        case 0x1d5178u: goto label_1d5178;
        case 0x1d517cu: goto label_1d517c;
        case 0x1d5180u: goto label_1d5180;
        case 0x1d5184u: goto label_1d5184;
        case 0x1d5188u: goto label_1d5188;
        case 0x1d518cu: goto label_1d518c;
        default: break;
    }

    ctx->pc = 0x1d5090u;

label_1d5090:
    // 0x1d5090: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d5090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1d5094:
    // 0x1d5094: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d5094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d5098:
    // 0x1d5098: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d5098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1d509c:
    // 0x1d509c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d509cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1d50a0:
    // 0x1d50a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d50a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1d50a4:
    // 0x1d50a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d50a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d50a8:
    // 0x1d50a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d50a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1d50ac:
    // 0x1d50ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d50acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d50b0:
    // 0x1d50b0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1d50b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1d50b4:
    // 0x1d50b4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1d50b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1d50b8:
    // 0x1d50b8: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1d50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1d50bc:
    // 0x1d50bc: 0x40f809  jalr        $v0
label_1d50c0:
    if (ctx->pc == 0x1D50C0u) {
        ctx->pc = 0x1D50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50BCu;
        // 0x1d50c0: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D50C4u;
        goto label_1d50c4;
    }
    ctx->pc = 0x1D50BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D50C4u);
        ctx->pc = 0x1D50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50BCu;
        // 0x1d50c0: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D50BCu, 0x1D50C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D50C4u;
label_1d50c4:
    // 0x1d50c4: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x1d50c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1d50c8:
    // 0x1d50c8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1d50c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1d50cc:
    // 0x1d50cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d50d0:
    // 0x1d50d0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1d50d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d50d4:
    // 0x1d50d4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1d50d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1d50d8:
    // 0x1d50d8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1d50d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d50dc:
    // 0x1d50dc: 0x8d080004  lw          $t0, 0x4($t0)
    ctx->pc = 0x1d50dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_1d50e0:
    // 0x1d50e0: 0xdd080008  ld          $t0, 0x8($t0)
    ctx->pc = 0x1d50e0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 8), 8)));
label_1d50e4:
    // 0x1d50e4: 0xfe080000  sd          $t0, 0x0($s0)
    ctx->pc = 0x1d50e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 8));
label_1d50e8:
    // 0x1d50e8: 0xfe070008  sd          $a3, 0x8($s0)
    ctx->pc = 0x1d50e8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 7));
label_1d50ec:
    // 0x1d50ec: 0xde270098  ld          $a3, 0x98($s1)
    ctx->pc = 0x1d50ecu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 152)));
label_1d50f0:
    // 0x1d50f0: 0xfe070010  sd          $a3, 0x10($s0)
    ctx->pc = 0x1d50f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 7));
label_1d50f4:
    // 0x1d50f4: 0xfe030018  sd          $v1, 0x18($s0)
    ctx->pc = 0x1d50f4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
label_1d50f8:
    // 0x1d50f8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1d50f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1d50fc:
    // 0x1d50fc: 0xdc630010  ld          $v1, 0x10($v1)
    ctx->pc = 0x1d50fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_1d5100:
    // 0x1d5100: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x1d5100u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_1d5104:
    // 0x1d5104: 0xfe060028  sd          $a2, 0x28($s0)
    ctx->pc = 0x1d5104u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 6));
label_1d5108:
    // 0x1d5108: 0xdfa30040  ld          $v1, 0x40($sp)
    ctx->pc = 0x1d5108u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1d510c:
    // 0x1d510c: 0xfe030030  sd          $v1, 0x30($s0)
    ctx->pc = 0x1d510cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 3));
label_1d5110:
    // 0x1d5110: 0xfe050038  sd          $a1, 0x38($s0)
    ctx->pc = 0x1d5110u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 5));
label_1d5114:
    // 0x1d5114: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1d5114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1d5118:
    // 0x1d5118: 0xdc630018  ld          $v1, 0x18($v1)
    ctx->pc = 0x1d5118u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_1d511c:
    // 0x1d511c: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1d511cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
label_1d5120:
    // 0x1d5120: 0xfe060048  sd          $a2, 0x48($s0)
    ctx->pc = 0x1d5120u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 6));
label_1d5124:
    // 0x1d5124: 0xdfa30048  ld          $v1, 0x48($sp)
    ctx->pc = 0x1d5124u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1d5128:
    // 0x1d5128: 0xfe030050  sd          $v1, 0x50($s0)
    ctx->pc = 0x1d5128u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 3));
label_1d512c:
    // 0x1d512c: 0xfe050058  sd          $a1, 0x58($s0)
    ctx->pc = 0x1d512cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 5));
label_1d5130:
    // 0x1d5130: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1d5130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1d5134:
    // 0x1d5134: 0xdc630020  ld          $v1, 0x20($v1)
    ctx->pc = 0x1d5134u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 32)));
label_1d5138:
    // 0x1d5138: 0xfe030060  sd          $v1, 0x60($s0)
    ctx->pc = 0x1d5138u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 3));
label_1d513c:
    // 0x1d513c: 0xfe060068  sd          $a2, 0x68($s0)
    ctx->pc = 0x1d513cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 6));
label_1d5140:
    // 0x1d5140: 0xdfa30050  ld          $v1, 0x50($sp)
    ctx->pc = 0x1d5140u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1d5144:
    // 0x1d5144: 0xfe030070  sd          $v1, 0x70($s0)
    ctx->pc = 0x1d5144u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 3));
label_1d5148:
    // 0x1d5148: 0xfe040078  sd          $a0, 0x78($s0)
    ctx->pc = 0x1d5148u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 120), GPR_U64(ctx, 4));
label_1d514c:
    // 0x1d514c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1d514cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1d5150:
    // 0x1d5150: 0xdc630028  ld          $v1, 0x28($v1)
    ctx->pc = 0x1d5150u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 40)));
label_1d5154:
    // 0x1d5154: 0xfe030080  sd          $v1, 0x80($s0)
    ctx->pc = 0x1d5154u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 128), GPR_U64(ctx, 3));
label_1d5158:
    // 0x1d5158: 0xfe060088  sd          $a2, 0x88($s0)
    ctx->pc = 0x1d5158u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 136), GPR_U64(ctx, 6));
label_1d515c:
    // 0x1d515c: 0xdfa30058  ld          $v1, 0x58($sp)
    ctx->pc = 0x1d515cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1d5160:
    // 0x1d5160: 0xfe030090  sd          $v1, 0x90($s0)
    ctx->pc = 0x1d5160u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 144), GPR_U64(ctx, 3));
label_1d5164:
    // 0x1d5164: 0xfe040098  sd          $a0, 0x98($s0)
    ctx->pc = 0x1d5164u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 152), GPR_U64(ctx, 4));
label_1d5168:
    // 0x1d5168: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1d5168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1d516c:
    // 0x1d516c: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x1d516cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_1d5170:
    // 0x1d5170: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1d5170u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_1d5174:
    // 0x1d5174: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d5174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d5178:
    // 0x1d5178: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d5178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d517c:
    // 0x1d517c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d517cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d5180:
    // 0x1d5180: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1d5184:
    // 0x1d5184: 0x3e00008  jr          $ra
label_1d5188:
    if (ctx->pc == 0x1D5188u) {
        ctx->pc = 0x1D5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5184u;
        // 0x1d5188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D518Cu;
        goto label_1d518c;
    }
    ctx->pc = 0x1D5184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5184u;
        // 0x1d5188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D518Cu;
label_1d518c:
    // 0x1d518c: 0x0  nop
    ctx->pc = 0x1d518cu;
    // NOP
    ctx->pc = 0x1d5190u;
}
