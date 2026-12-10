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

// Function: sub_0017AE80
// Address: 0x17ae80 - 0x17b090
void sub_0017AE80_0x17ae80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AE80_0x17ae80");
#endif

    switch (ctx->pc) {
        case 0x17af04u: goto label_17af04;
        case 0x17af44u: goto label_17af44;
        case 0x17af70u: goto label_17af70;
        case 0x17af84u: goto label_17af84;
        case 0x17afbcu: goto label_17afbc;
        case 0x17afc0u: goto label_17afc0;
        case 0x17afd0u: goto label_17afd0;
        case 0x17afd8u: goto label_17afd8;
        case 0x17b004u: goto label_17b004;
        case 0x17b00cu: goto label_17b00c;
        case 0x17b024u: goto label_17b024;
        case 0x17b030u: goto label_17b030;
        case 0x17b050u: goto label_17b050;
        case 0x17b060u: goto label_17b060;
        case 0x17b068u: goto label_17b068;
        default: break;
    }

    ctx->pc = 0x17ae80u;

    // 0x17ae80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17ae80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17ae84: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17ae84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17ae88: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17ae88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17ae8c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17ae8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17ae90: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x17ae90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17ae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17ae98: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x17ae98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17aea0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x17aea0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aea4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17aea8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x17aea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aeac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17aeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17aeb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17aeb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aeb4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x17aeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17aeb8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x17aeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x17aebc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17AEBCu;
    {
        const bool branch_taken_0x17aebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AEBCu;
        // 0x17aec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aebc) {
            ctx->pc = 0x17AEC8u;
            goto label_17aec8;
        }
    }
    ctx->pc = 0x17AEC4u;
    // 0x17aec4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17aec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17aec8:
    // 0x17aec8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x17aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x17aecc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17AECCu;
    {
        const bool branch_taken_0x17aecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17aecc) {
            ctx->pc = 0x17AEE4u;
            goto label_17aee4;
        }
    }
    ctx->pc = 0x17AED4u;
    // 0x17aed4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x17aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17aed8: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x17aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x17aedc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x17aedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x17aee0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x17aee0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_17aee4:
    // 0x17aee4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x17aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x17aee8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x17AEE8u;
    {
        const bool branch_taken_0x17aee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17aee8) {
            ctx->pc = 0x17B004u;
            goto label_17b004;
        }
    }
    ctx->pc = 0x17AEF0u;
    // 0x17aef0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x17aef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17aef4: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x17aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x17aef8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x17aef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x17aefc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x17AEFCu;
    {
        const bool branch_taken_0x17aefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AEFCu;
        // 0x17af00: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aefc) {
            ctx->pc = 0x17B004u;
            goto label_17b004;
        }
    }
    ctx->pc = 0x17AF04u;
label_17af04:
    // 0x17af04: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x17af04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x17af08: 0xae230060  sw          $v1, 0x60($s1)
    ctx->pc = 0x17af08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 3));
    // 0x17af0c: 0xae200064  sw          $zero, 0x64($s1)
    ctx->pc = 0x17af0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
    // 0x17af10: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x17af10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x17af14: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x17af14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x17af18: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x17AF18u;
    {
        const bool branch_taken_0x17af18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17af18) {
            ctx->pc = 0x17AF50u;
            goto label_17af50;
        }
    }
    ctx->pc = 0x17AF20u;
    // 0x17af20: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x17af20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x17af24: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x17af24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
    // 0x17af28: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x17af28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x17af2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x17af2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x17af30: 0xae230058  sw          $v1, 0x58($s1)
    ctx->pc = 0x17af30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 3));
    // 0x17af34: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x17af34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x17af38: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x17af38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x17af3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17AF3Cu;
    {
        const bool branch_taken_0x17af3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AF3Cu;
        // 0x17af40: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17af3c) {
            ctx->pc = 0x17AF50u;
            goto label_17af50;
        }
    }
    ctx->pc = 0x17AF44u;
label_17af44:
    // 0x17af44: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x17af44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x17af48: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x17af48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x17af4c: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x17af4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
label_17af50:
    // 0x17af50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x17af50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17af54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x17af54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17af58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x17AF58u;
    {
        const bool branch_taken_0x17af58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17af58) {
            ctx->pc = 0x17AF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AF58u;
            // 0x17af5c: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AF70u;
            goto label_17af70;
        }
    }
    ctx->pc = 0x17AF60u;
    // 0x17af60: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x17af60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x17af64: 0xae220070  sw          $v0, 0x70($s1)
    ctx->pc = 0x17af64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    // 0x17af68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17AF68u;
    {
        const bool branch_taken_0x17af68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AF68u;
        // 0x17af6c: 0xae200074  sw          $zero, 0x74($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17af68) {
            ctx->pc = 0x17AF7Cu;
            goto label_17af7c;
        }
    }
    ctx->pc = 0x17AF70u;
label_17af70:
    // 0x17af70: 0xae220070  sw          $v0, 0x70($s1)
    ctx->pc = 0x17af70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    // 0x17af74: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x17af74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x17af78: 0xae220074  sw          $v0, 0x74($s1)
    ctx->pc = 0x17af78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
label_17af7c:
    // 0x17af7c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x17AF7Cu;
    SET_GPR_U32(ctx, 31, 0x17AF84u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x17AF7Cu, 0x17AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AF84u;
label_17af84:
    // 0x17af84: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x17af84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x17af88: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17AF88u;
    {
        const bool branch_taken_0x17af88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17af88) {
            ctx->pc = 0x17AF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AF88u;
            // 0x17af8c: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AF90u;
            goto label_17af90;
        }
    }
    ctx->pc = 0x17AF90u;
label_17af90:
    // 0x17af90: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x17af90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x17af94: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17AF94u;
    {
        const bool branch_taken_0x17af94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17af94) {
            ctx->pc = 0x17AF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AF94u;
            // 0x17af98: 0xae220074  sw          $v0, 0x74($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AF9Cu;
            goto label_17af9c;
        }
    }
    ctx->pc = 0x17AF9Cu;
label_17af9c:
    // 0x17af9c: 0x1280002c  beqz        $s4, . + 4 + (0x2C << 2)
    ctx->pc = 0x17AF9Cu;
    {
        const bool branch_taken_0x17af9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x17af9c) {
            ctx->pc = 0x17B050u;
            goto label_17b050;
        }
    }
    ctx->pc = 0x17AFA4u;
    // 0x17afa4: 0x1260002a  beqz        $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x17AFA4u;
    {
        const bool branch_taken_0x17afa4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x17afa4) {
            ctx->pc = 0x17B050u;
            goto label_17b050;
        }
    }
    ctx->pc = 0x17AFACu;
    // 0x17afac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x17afacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17afb0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x17afb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17afb4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x17AFB4u;
    SET_GPR_U32(ctx, 31, 0x17AFBCu);
    ctx->pc = 0x17AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AFB4u;
    // 0x17afb8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x17AFB4u, 0x17AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AFBCu;
label_17afbc:
    // 0x17afbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17afbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17afc0:
    // 0x17afc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17afc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17afc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17afc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17afc8: 0xc05e83c  jal         func_17A0F0
    ctx->pc = 0x17AFC8u;
    SET_GPR_U32(ctx, 31, 0x17AFD0u);
    ctx->pc = 0x17AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AFC8u;
    // 0x17afcc: 0xa2200085  sb          $zero, 0x85($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A0F0u, 0x17AFC8u, 0x17AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AFD0u;
label_17afd0:
    // 0x17afd0: 0xc05f0e0  jal         func_17C380
    ctx->pc = 0x17AFD0u;
    SET_GPR_U32(ctx, 31, 0x17AFD8u);
    ctx->pc = 0x17AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AFD0u;
    // 0x17afd4: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C380u, 0x17AFD0u, 0x17AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AFD8u;
label_17afd8:
    // 0x17afd8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x17AFD8u;
    {
        const bool branch_taken_0x17afd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17afd8) {
            ctx->pc = 0x17AFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AFD8u;
            // 0x17afdc: 0xa2200086  sb          $zero, 0x86($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 134), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AFFCu;
            goto label_17affc;
        }
    }
    ctx->pc = 0x17AFE0u;
    // 0x17afe0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17afe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17afe4: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x17afe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x17afe8: 0xa2240086  sb          $a0, 0x86($s1)
    ctx->pc = 0x17afe8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 134), (uint8_t)GPR_U32(ctx, 4));
    // 0x17afec: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x17afecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x17aff0: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x17aff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x17aff4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x17aff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x17aff8: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x17aff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
label_17affc:
    // 0x17affc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x17AFFCu;
    {
        const bool branch_taken_0x17affc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AFFCu;
        // 0x17b000: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17affc) {
            ctx->pc = 0x17B068u;
            goto label_17b068;
        }
    }
    ctx->pc = 0x17B004u;
label_17b004:
    // 0x17b004: 0xc05e8a4  jal         func_17A290
    ctx->pc = 0x17B004u;
    SET_GPR_U32(ctx, 31, 0x17B00Cu);
    ctx->pc = 0x17A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A290u, 0x17B004u, 0x17B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B00Cu;
label_17b00c:
    // 0x17b00c: 0xac510054  sw          $s1, 0x54($v0)
    ctx->pc = 0x17b00cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 17));
    // 0x17b010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b014: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x17b014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17b018: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17b018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b01c: 0xc05ead0  jal         func_17AB40
    ctx->pc = 0x17B01Cu;
    SET_GPR_U32(ctx, 31, 0x17B024u);
    ctx->pc = 0x17B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B01Cu;
    // 0x17b020: 0xac430058  sw          $v1, 0x58($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AB40u, 0x17B01Cu, 0x17B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B024u;
label_17b024:
    // 0x17b024: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x17b024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x17b028: 0xc05ecf8  jal         func_17B3E0
    ctx->pc = 0x17B028u;
    SET_GPR_U32(ctx, 31, 0x17B030u);
    ctx->pc = 0x17B02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B028u;
    // 0x17b02c: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B3E0u, 0x17B028u, 0x17B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B030u;
label_17b030:
    // 0x17b030: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x17b030u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
    // 0x17b034: 0xae350080  sw          $s5, 0x80($s1)
    ctx->pc = 0x17b034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 21));
    // 0x17b038: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x17b038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17b03c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x17b03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17b040: 0x5040ffc0  beql        $v0, $zero, . + 4 + (-0x40 << 2)
    ctx->pc = 0x17B040u;
    {
        const bool branch_taken_0x17b040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b040) {
            ctx->pc = 0x17B044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17B040u;
            // 0x17b044: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17af44;
        }
    }
    ctx->pc = 0x17B048u;
    // 0x17b048: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x17B048u;
    {
        const bool branch_taken_0x17b048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B048u;
        // 0x17b04c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b048) {
            ctx->pc = 0x17AF04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17af04;
        }
    }
    ctx->pc = 0x17B050u;
label_17b050:
    // 0x17b050: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x17b050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x17b054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b058: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17B058u;
    SET_GPR_U32(ctx, 31, 0x17B060u);
    ctx->pc = 0x17B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B058u;
    // 0x17b05c: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17B058u, 0x17B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B060u;
label_17b060:
    // 0x17b060: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x17B060u;
    {
        const bool branch_taken_0x17b060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B060u;
        // 0x17b064: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b060) {
            ctx->pc = 0x17AFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17afc0;
        }
    }
    ctx->pc = 0x17B068u;
label_17b068:
    // 0x17b068: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17b068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17b06c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17b06cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17b070: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17b070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17b074: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17b074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17b078: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17b078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b07c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b07cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b080: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b084: 0x3e00008  jr          $ra
    ctx->pc = 0x17B084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B084u;
        // 0x17b088: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B08Cu;
    // 0x17b08c: 0x0  nop
    ctx->pc = 0x17b08cu;
    // NOP
    ctx->pc = 0x17b090u;
}
