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

// Function: sub_0012ACC0
// Address: 0x12acc0 - 0x12adb0
void sub_0012ACC0_0x12acc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ACC0_0x12acc0");
#endif

    switch (ctx->pc) {
        case 0x12acc0u: goto label_12acc0;
        case 0x12acc4u: goto label_12acc4;
        case 0x12acc8u: goto label_12acc8;
        case 0x12acccu: goto label_12accc;
        case 0x12acd0u: goto label_12acd0;
        case 0x12acd4u: goto label_12acd4;
        case 0x12acd8u: goto label_12acd8;
        case 0x12acdcu: goto label_12acdc;
        case 0x12ace0u: goto label_12ace0;
        case 0x12ace4u: goto label_12ace4;
        case 0x12ace8u: goto label_12ace8;
        case 0x12acecu: goto label_12acec;
        case 0x12acf0u: goto label_12acf0;
        case 0x12acf4u: goto label_12acf4;
        case 0x12acf8u: goto label_12acf8;
        case 0x12acfcu: goto label_12acfc;
        case 0x12ad00u: goto label_12ad00;
        case 0x12ad04u: goto label_12ad04;
        case 0x12ad08u: goto label_12ad08;
        case 0x12ad0cu: goto label_12ad0c;
        case 0x12ad10u: goto label_12ad10;
        case 0x12ad14u: goto label_12ad14;
        case 0x12ad18u: goto label_12ad18;
        case 0x12ad1cu: goto label_12ad1c;
        case 0x12ad20u: goto label_12ad20;
        case 0x12ad24u: goto label_12ad24;
        case 0x12ad28u: goto label_12ad28;
        case 0x12ad2cu: goto label_12ad2c;
        case 0x12ad30u: goto label_12ad30;
        case 0x12ad34u: goto label_12ad34;
        case 0x12ad38u: goto label_12ad38;
        case 0x12ad3cu: goto label_12ad3c;
        case 0x12ad40u: goto label_12ad40;
        case 0x12ad44u: goto label_12ad44;
        case 0x12ad48u: goto label_12ad48;
        case 0x12ad4cu: goto label_12ad4c;
        case 0x12ad50u: goto label_12ad50;
        case 0x12ad54u: goto label_12ad54;
        case 0x12ad58u: goto label_12ad58;
        case 0x12ad5cu: goto label_12ad5c;
        case 0x12ad60u: goto label_12ad60;
        case 0x12ad64u: goto label_12ad64;
        case 0x12ad68u: goto label_12ad68;
        case 0x12ad6cu: goto label_12ad6c;
        case 0x12ad70u: goto label_12ad70;
        case 0x12ad74u: goto label_12ad74;
        case 0x12ad78u: goto label_12ad78;
        case 0x12ad7cu: goto label_12ad7c;
        case 0x12ad80u: goto label_12ad80;
        case 0x12ad84u: goto label_12ad84;
        case 0x12ad88u: goto label_12ad88;
        case 0x12ad8cu: goto label_12ad8c;
        case 0x12ad90u: goto label_12ad90;
        case 0x12ad94u: goto label_12ad94;
        case 0x12ad98u: goto label_12ad98;
        case 0x12ad9cu: goto label_12ad9c;
        case 0x12ada0u: goto label_12ada0;
        case 0x12ada4u: goto label_12ada4;
        case 0x12ada8u: goto label_12ada8;
        case 0x12adacu: goto label_12adac;
        default: break;
    }

    ctx->pc = 0x12acc0u;

label_12acc0:
    // 0x12acc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12acc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_12acc4:
    // 0x12acc4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x12acc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_12acc8:
    // 0x12acc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12acc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_12accc:
    // 0x12accc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12acccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_12acd0:
    // 0x12acd0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x12acd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12acd4:
    // 0x12acd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12acd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_12acd8:
    // 0x12acd8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12acd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12acdc:
    // 0x12acdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12acdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_12ace0:
    // 0x12ace0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ace0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_12ace4:
    // 0x12ace4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x12ace4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_12ace8:
    // 0x12ace8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12ace8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12acec:
    // 0x12acec: 0x8c920128  lw          $s2, 0x128($a0)
    ctx->pc = 0x12acecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 296)));
label_12acf0:
    // 0x12acf0: 0x608827  not         $s1, $v1
    ctx->pc = 0x12acf0u;
    SET_GPR_U64(ctx, 17, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
label_12acf4:
    // 0x12acf4: 0x26850018  addiu       $a1, $s4, 0x18
    ctx->pc = 0x12acf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
label_12acf8:
    // 0x12acf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12acf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12acfc:
    // 0x12acfc: 0x2631804  sllv        $v1, $v1, $s3
    ctx->pc = 0x12acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 19) & 0x1F));
label_12ad00:
    // 0x12ad00: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x12ad00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
label_12ad04:
    // 0x12ad04: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
label_12ad08:
    if (ctx->pc == 0x12AD08u) {
        ctx->pc = 0x12AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD04u;
        // 0x12ad08: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AD0Cu;
        goto label_12ad0c;
    }
    ctx->pc = 0x12AD04u;
    {
        const bool branch_taken_0x12ad04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ad04) {
            ctx->pc = 0x12AD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AD04u;
            // 0x12ad08: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AD60u;
            goto label_12ad60;
        }
    }
    ctx->pc = 0x12AD0Cu;
label_12ad0c:
    // 0x12ad0c: 0x0  nop
    ctx->pc = 0x12ad0cu;
    // NOP
label_12ad10:
    // 0x12ad10: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x12ad10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_12ad14:
    // 0x12ad14: 0x2a630009  slti        $v1, $s3, 0x9
    ctx->pc = 0x12ad14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
label_12ad18:
    // 0x12ad18: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_12ad1c:
    if (ctx->pc == 0x12AD1Cu) {
        ctx->pc = 0x12AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD18u;
        // 0x12ad1c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AD20u;
        goto label_12ad20;
    }
    ctx->pc = 0x12AD18u;
    {
        const bool branch_taken_0x12ad18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD18u;
        // 0x12ad1c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad18) {
            ctx->pc = 0x12ACF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12acf8;
        }
    }
    ctx->pc = 0x12AD20u;
label_12ad20:
    // 0x12ad20: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x12ad20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_12ad24:
    // 0x12ad24: 0x26850018  addiu       $a1, $s4, 0x18
    ctx->pc = 0x12ad24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
label_12ad28:
    // 0x12ad28: 0x8e120128  lw          $s2, 0x128($s0)
    ctx->pc = 0x12ad28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_12ad2c:
    // 0x12ad2c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12ad2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ad30:
    // 0x12ad30: 0x608827  not         $s1, $v1
    ctx->pc = 0x12ad30u;
    SET_GPR_U64(ctx, 17, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
label_12ad34:
    // 0x12ad34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12ad38:
    // 0x12ad38: 0x2631804  sllv        $v1, $v1, $s3
    ctx->pc = 0x12ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 19) & 0x1F));
label_12ad3c:
    // 0x12ad3c: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x12ad3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
label_12ad40:
    // 0x12ad40: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_12ad44:
    if (ctx->pc == 0x12AD44u) {
        ctx->pc = 0x12AD48u;
        goto label_12ad48;
    }
    ctx->pc = 0x12AD40u;
    {
        const bool branch_taken_0x12ad40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ad40) {
            ctx->pc = 0x12AD70u;
            goto label_12ad70;
        }
    }
    ctx->pc = 0x12AD48u;
label_12ad48:
    // 0x12ad48: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x12ad48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_12ad4c:
    // 0x12ad4c: 0x2a630009  slti        $v1, $s3, 0x9
    ctx->pc = 0x12ad4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
label_12ad50:
    // 0x12ad50: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_12ad54:
    if (ctx->pc == 0x12AD54u) {
        ctx->pc = 0x12AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD50u;
        // 0x12ad54: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AD58u;
        goto label_12ad58;
    }
    ctx->pc = 0x12AD50u;
    {
        const bool branch_taken_0x12ad50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD50u;
        // 0x12ad54: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad50) {
            ctx->pc = 0x12AD34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ad34;
        }
    }
    ctx->pc = 0x12AD58u;
label_12ad58:
    // 0x12ad58: 0x1000000b  b           . + 4 + (0xB << 2)
label_12ad5c:
    if (ctx->pc == 0x12AD5Cu) {
        ctx->pc = 0x12AD60u;
        goto label_12ad60;
    }
    ctx->pc = 0x12AD58u;
    {
        const bool branch_taken_0x12ad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ad58) {
            ctx->pc = 0x12AD88u;
            goto label_12ad88;
        }
    }
    ctx->pc = 0x12AD60u;
label_12ad60:
    // 0x12ad60: 0x40f809  jalr        $v0
label_12ad64:
    if (ctx->pc == 0x12AD64u) {
        ctx->pc = 0x12AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD60u;
        // 0x12ad64: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AD68u;
        goto label_12ad68;
    }
    ctx->pc = 0x12AD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12AD68u);
        ctx->pc = 0x12AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD60u;
        // 0x12ad64: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AD60u, 0x12AD68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12AD68u;
label_12ad68:
    // 0x12ad68: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_12ad6c:
    if (ctx->pc == 0x12AD6Cu) {
        ctx->pc = 0x12AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD68u;
        // 0x12ad6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AD70u;
        goto label_12ad70;
    }
    ctx->pc = 0x12AD68u;
    {
        const bool branch_taken_0x12ad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD68u;
        // 0x12ad6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad68) {
            ctx->pc = 0x12AD10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ad10;
        }
    }
    ctx->pc = 0x12AD70u;
label_12ad70:
    // 0x12ad70: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x12ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_12ad74:
    // 0x12ad74: 0x40f809  jalr        $v0
label_12ad78:
    if (ctx->pc == 0x12AD78u) {
        ctx->pc = 0x12AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD74u;
        // 0x12ad78: 0x260400d0  addiu       $a0, $s0, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AD7Cu;
        goto label_12ad7c;
    }
    ctx->pc = 0x12AD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12AD7Cu);
        ctx->pc = 0x12AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD74u;
        // 0x12ad78: 0x260400d0  addiu       $a0, $s0, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AD74u, 0x12AD7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12AD7Cu;
label_12ad7c:
    // 0x12ad7c: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_12ad80:
    if (ctx->pc == 0x12AD80u) {
        ctx->pc = 0x12AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD7Cu;
        // 0x12ad80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AD84u;
        goto label_12ad84;
    }
    ctx->pc = 0x12AD7Cu;
    {
        const bool branch_taken_0x12ad7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD7Cu;
        // 0x12ad80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad7c) {
            ctx->pc = 0x12AD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ad48;
        }
    }
    ctx->pc = 0x12AD84u;
label_12ad84:
    // 0x12ad84: 0x0  nop
    ctx->pc = 0x12ad84u;
    // NOP
label_12ad88:
    // 0x12ad88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x12ad88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_12ad8c:
    // 0x12ad8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12ad8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12ad90:
    // 0x12ad90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12ad90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12ad94:
    // 0x12ad94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12ad94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12ad98:
    // 0x12ad98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12ad98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12ad9c:
    // 0x12ad9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ad9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_12ada0:
    // 0x12ada0: 0x3e00008  jr          $ra
label_12ada4:
    if (ctx->pc == 0x12ADA4u) {
        ctx->pc = 0x12ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADA0u;
        // 0x12ada4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ADA8u;
        goto label_12ada8;
    }
    ctx->pc = 0x12ADA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADA0u;
        // 0x12ada4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ADA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ADA8u;
label_12ada8:
    // 0x12ada8: 0x0  nop
    ctx->pc = 0x12ada8u;
    // NOP
label_12adac:
    // 0x12adac: 0x0  nop
    ctx->pc = 0x12adacu;
    // NOP
    ctx->pc = 0x12adb0u;
}
