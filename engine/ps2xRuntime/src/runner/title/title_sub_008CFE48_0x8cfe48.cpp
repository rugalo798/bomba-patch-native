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

// Function: title_sub_008CFE48
// Address: 0x8cfe48 - 0x8d0150
void title_sub_008CFE48_0x8cfe48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFE48_0x8cfe48");
#endif

    switch (ctx->pc) {
        case 0x8cfebcu: goto label_8cfebc;
        case 0x8cff08u: goto label_8cff08;
        case 0x8cff18u: goto label_8cff18;
        case 0x8cff48u: goto label_8cff48;
        case 0x8cff74u: goto label_8cff74;
        case 0x8cff7cu: goto label_8cff7c;
        case 0x8cff98u: goto label_8cff98;
        case 0x8d0040u: goto label_8d0040;
        case 0x8d008cu: goto label_8d008c;
        case 0x8d0094u: goto label_8d0094;
        case 0x8d009cu: goto label_8d009c;
        case 0x8d00ecu: goto label_8d00ec;
        case 0x8d0110u: goto label_8d0110;
        case 0x8d0128u: goto label_8d0128;
        case 0x8d0130u: goto label_8d0130;
        default: break;
    }

    ctx->pc = 0x8cfe48u;

label_8cfe48:
    // 0x8cfe48: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8cfe48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8cfe4c: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x8cfe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x8cfe50: 0x34a52010  ori         $a1, $a1, 0x2010
    ctx->pc = 0x8cfe50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8208);
    // 0x8cfe54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8cfe54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8cfe58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8cfe58u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cfe5c: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x8cfe5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x8cfe60: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x8cfe60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfe64: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8cfe64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8cfe68: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x8cfe68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x8cfe6c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8cfe6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x8cfe70: 0x8ce3087c  lw          $v1, 0x87C($a3)
    ctx->pc = 0x8cfe70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 2172)));
    // 0x8cfe74: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CFE74u;
    {
        const bool branch_taken_0x8cfe74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CFE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFE74u;
        // 0x8cfe78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfe74) {
            ctx->pc = 0x8CFEBCu;
            goto label_8cfebc;
        }
    }
    ctx->pc = 0x8CFE7Cu;
    // 0x8cfe7c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x8cfe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x8cfe80: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x8cfe80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x8cfe84: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x8cfe84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x8cfe88: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x8cfe88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x8cfe8c: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x8cfe8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x8cfe90: 0x34423600  ori         $v0, $v0, 0x3600
    ctx->pc = 0x8cfe90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13824);
    // 0x8cfe94: 0x34631800  ori         $v1, $v1, 0x1800
    ctx->pc = 0x8cfe94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6144);
    // 0x8cfe98: 0x34841b00  ori         $a0, $a0, 0x1B00
    ctx->pc = 0x8cfe98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6912);
    // 0x8cfe9c: 0x34a53300  ori         $a1, $a1, 0x3300
    ctx->pc = 0x8cfe9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13056);
    // 0x8cfea0: 0xace20830  sw          $v0, 0x830($a3)
    ctx->pc = 0x8cfea0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2096), GPR_U32(ctx, 2));
    // 0x8cfea4: 0xace605a0  sw          $a2, 0x5A0($a3)
    ctx->pc = 0x8cfea4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1440), GPR_U32(ctx, 6));
    // 0x8cfea8: 0xace305a4  sw          $v1, 0x5A4($a3)
    ctx->pc = 0x8cfea8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1444), GPR_U32(ctx, 3));
    // 0x8cfeac: 0xace406e0  sw          $a0, 0x6E0($a3)
    ctx->pc = 0x8cfeacu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1760), GPR_U32(ctx, 4));
    // 0x8cfeb0: 0xace506e4  sw          $a1, 0x6E4($a3)
    ctx->pc = 0x8cfeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1764), GPR_U32(ctx, 5));
    // 0x8cfeb4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFEB4u;
        // 0x8cfeb8: 0xace00820  sw          $zero, 0x820($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 2080), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFEBCu;
label_8cfebc:
    // 0x8cfebc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x8CFEBCu;
    {
        const bool branch_taken_0x8cfebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFEBCu;
        // 0x8cfec0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfebc) {
            ctx->pc = 0x8CFF08u;
            goto label_8cff08;
        }
    }
    ctx->pc = 0x8CFEC4u;
    // 0x8cfec4: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x8cfec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x8cfec8: 0x24e40880  addiu       $a0, $a3, 0x880
    ctx->pc = 0x8cfec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2176));
    // 0x8cfecc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8cfeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8cfed0: 0x24e30b80  addiu       $v1, $a3, 0xB80
    ctx->pc = 0x8cfed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2944));
    // 0x8cfed4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x8cfed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8cfed8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x8cfed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x8cfedc: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x8cfedcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x8cfee0: 0x24e20e80  addiu       $v0, $a3, 0xE80
    ctx->pc = 0x8cfee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 3712));
    // 0x8cfee4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x8cfee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x8cfee8: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x8cfee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x8cfeec: 0xace20830  sw          $v0, 0x830($a3)
    ctx->pc = 0x8cfeecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2096), GPR_U32(ctx, 2));
    // 0x8cfef0: 0xace405a4  sw          $a0, 0x5A4($a3)
    ctx->pc = 0x8cfef0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1444), GPR_U32(ctx, 4));
    // 0x8cfef4: 0xace306e4  sw          $v1, 0x6E4($a3)
    ctx->pc = 0x8cfef4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1764), GPR_U32(ctx, 3));
    // 0x8cfef8: 0xace00820  sw          $zero, 0x820($a3)
    ctx->pc = 0x8cfef8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2080), GPR_U32(ctx, 0));
    // 0x8cfefc: 0xace005a0  sw          $zero, 0x5A0($a3)
    ctx->pc = 0x8cfefcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1440), GPR_U32(ctx, 0));
    // 0x8cff00: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFF00u;
        // 0x8cff04: 0xace006e0  sw          $zero, 0x6E0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 1760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFF08u;
label_8cff08:
    // 0x8cff08: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x8cff08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cff0c: 0x8235540  j           func_8D5500
    ctx->pc = 0x8CFF0Cu;
    ctx->pc = 0x8CFF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFF0Cu;
    // 0x8cff10: 0x24a56560  addiu       $a1, $a1, 0x6560 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    title_sub_008D5500_0x8d5500(rdram, ctx, runtime); return;
    ctx->pc = 0x8CFF14u;
    // 0x8cff14: 0x0  nop
    ctx->pc = 0x8cff14u;
    // NOP
label_8cff18:
    // 0x8cff18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8cff18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8cff1c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cff1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cff20: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cff20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cff24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x8cff24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cff28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cff28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cff2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x8cff2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cff30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x8cff30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cff34: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cff38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cff38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cff3c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8cff3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8cff40: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x8CFF40u;
    SET_GPR_U32(ctx, 31, 0x8CFF48u);
    ctx->pc = 0x8CFF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFF40u;
    // 0x8cff44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x8CFF40u, 0x8CFF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFF48u;
label_8cff48:
    // 0x8cff48: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x8cff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x8cff4c: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x8cff4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x8cff50: 0x39080  sll         $s2, $v1, 2
    ctx->pc = 0x8cff50u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8cff54: 0x2508023  subu        $s0, $s2, $s0
    ctx->pc = 0x8cff54u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x8cff58: 0x2303023  subu        $a2, $s1, $s0
    ctx->pc = 0x8cff58u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x8cff5c: 0x28c219a0  slti        $v0, $a2, 0x19A0
    ctx->pc = 0x8cff5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6560) ? 1 : 0);
    // 0x8cff60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CFF60u;
    {
        const bool branch_taken_0x8cff60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFF60u;
        // 0x8cff64: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cff60) {
            ctx->pc = 0x8CFF7Cu;
            goto label_8cff7c;
        }
    }
    ctx->pc = 0x8CFF68u;
    // 0x8cff68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8cff68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cff6c: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CFF6Cu;
    SET_GPR_U32(ctx, 31, 0x8CFF74u);
    ctx->pc = 0x8CFF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFF6Cu;
    // 0x8cff70: 0x24a565c8  addiu       $a1, $a1, 0x65C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CFF6Cu, 0x8CFF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFF74u;
label_8cff74:
    // 0x8cff74: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x8CFF74u;
    {
        const bool branch_taken_0x8cff74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFF74u;
        // 0x8cff78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cff74) {
            ctx->pc = 0x8D0134u;
            goto label_8d0134;
        }
    }
    ctx->pc = 0x8CFF7Cu;
label_8cff7c:
    // 0x8cff7c: 0x26510118  addiu       $s1, $s2, 0x118
    ctx->pc = 0x8cff7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
    // 0x8cff80: 0xae720040  sw          $s2, 0x40($s3)
    ctx->pc = 0x8cff80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 18));
    // 0x8cff84: 0x24c6e660  addiu       $a2, $a2, -0x19A0
    ctx->pc = 0x8cff84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960736));
    // 0x8cff88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cff88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cff8c: 0x264519a0  addiu       $a1, $s2, 0x19A0
    ctx->pc = 0x8cff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6560));
    // 0x8cff90: 0xc234442  jal         func_8D1108
    ctx->pc = 0x8CFF90u;
    SET_GPR_U32(ctx, 31, 0x8CFF98u);
    ctx->pc = 0x8CFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFF90u;
    // 0x8cff94: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1108u, 0x8CFF90u, 0x8CFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFF98u;
label_8cff98:
    // 0x8cff98: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x8cff98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x8cff9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8cff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8cffa0: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x8cffa0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x8cffa4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cffa8: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x8cffa8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x8cffac: 0x3c08008d  lui         $t0, 0x8D
    ctx->pc = 0x8cffacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
    // 0x8cffb0: 0x246311c8  addiu       $v1, $v1, 0x11C8
    ctx->pc = 0x8cffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4552));
    // 0x8cffb4: 0x250811f0  addiu       $t0, $t0, 0x11F0
    ctx->pc = 0x8cffb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4592));
    // 0x8cffb8: 0xfe620010  sd          $v0, 0x10($s3)
    ctx->pc = 0x8cffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 2));
    // 0x8cffbc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x8cffbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cffc0: 0xfe620018  sd          $v0, 0x18($s3)
    ctx->pc = 0x8cffc0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 24), GPR_U64(ctx, 2));
    // 0x8cffc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8cffc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cffc8: 0xfe600020  sd          $zero, 0x20($s3)
    ctx->pc = 0x8cffc8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 0));
    // 0x8cffcc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8cffccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cffd0: 0xfe620028  sd          $v0, 0x28($s3)
    ctx->pc = 0x8cffd0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 2));
    // 0x8cffd4: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x8cffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x8cffd8: 0xfe620030  sd          $v0, 0x30($s3)
    ctx->pc = 0x8cffd8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 2));
    // 0x8cffdc: 0xfe600038  sd          $zero, 0x38($s3)
    ctx->pc = 0x8cffdcu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 0));
    // 0x8cffe0: 0xae4000c8  sw          $zero, 0xC8($s2)
    ctx->pc = 0x8cffe0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 0));
    // 0x8cffe4: 0xae4000cc  sw          $zero, 0xCC($s2)
    ctx->pc = 0x8cffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 0));
    // 0x8cffe8: 0xae4000d0  sw          $zero, 0xD0($s2)
    ctx->pc = 0x8cffe8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 0));
    // 0x8cffec: 0xae4000d4  sw          $zero, 0xD4($s2)
    ctx->pc = 0x8cffecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 0));
    // 0x8cfff0: 0xae4000d8  sw          $zero, 0xD8($s2)
    ctx->pc = 0x8cfff0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 0));
    // 0x8cfff4: 0xae4000dc  sw          $zero, 0xDC($s2)
    ctx->pc = 0x8cfff4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 0));
    // 0x8cfff8: 0xae4000e0  sw          $zero, 0xE0($s2)
    ctx->pc = 0x8cfff8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 0));
    // 0x8cfffc: 0xae4000e4  sw          $zero, 0xE4($s2)
    ctx->pc = 0x8cfffcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 0));
    // 0x8d0000: 0xae4000e8  sw          $zero, 0xE8($s2)
    ctx->pc = 0x8d0000u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 232), GPR_U32(ctx, 0));
    // 0x8d0004: 0xae4000ec  sw          $zero, 0xEC($s2)
    ctx->pc = 0x8d0004u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 0));
    // 0x8d0008: 0xae4000f0  sw          $zero, 0xF0($s2)
    ctx->pc = 0x8d0008u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 240), GPR_U32(ctx, 0));
    // 0x8d000c: 0xae4000f4  sw          $zero, 0xF4($s2)
    ctx->pc = 0x8d000cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 244), GPR_U32(ctx, 0));
    // 0x8d0010: 0xae4000f8  sw          $zero, 0xF8($s2)
    ctx->pc = 0x8d0010u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 248), GPR_U32(ctx, 0));
    // 0x8d0014: 0xae4000fc  sw          $zero, 0xFC($s2)
    ctx->pc = 0x8d0014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 252), GPR_U32(ctx, 0));
    // 0x8d0018: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x8d0018u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x8d001c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x8d001cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x8d0020: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x8d0020u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x8d0024: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x8d0024u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
    // 0x8d0028: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x8d0028u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x8d002c: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x8d002cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
    // 0x8d0030: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x8d0030u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x8d0034: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x8d0034u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x8d0038: 0xc234450  jal         func_8D1140
    ctx->pc = 0x8D0038u;
    SET_GPR_U32(ctx, 31, 0x8D0040u);
    ctx->pc = 0x8D003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0038u;
    // 0x8d003c: 0xae480030  sw          $t0, 0x30($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1140u, 0x8D0038u, 0x8D0040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0040u;
label_8d0040:
    // 0x8d0040: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d0040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0044: 0xae400064  sw          $zero, 0x64($s2)
    ctx->pc = 0x8d0044u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 0));
    // 0x8d0048: 0xae40010c  sw          $zero, 0x10C($s2)
    ctx->pc = 0x8d0048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 0));
    // 0x8d004c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8d004cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0050: 0xae400110  sw          $zero, 0x110($s2)
    ctx->pc = 0x8d0050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 0));
    // 0x8d0054: 0xae400114  sw          $zero, 0x114($s2)
    ctx->pc = 0x8d0054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 0));
    // 0x8d0058: 0xae40008c  sw          $zero, 0x8C($s2)
    ctx->pc = 0x8d0058u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 140), GPR_U32(ctx, 0));
    // 0x8d005c: 0xfe400090  sd          $zero, 0x90($s2)
    ctx->pc = 0x8d005cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 144), GPR_U64(ctx, 0));
    // 0x8d0060: 0xae500098  sw          $s0, 0x98($s2)
    ctx->pc = 0x8d0060u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 16));
    // 0x8d0064: 0xfe4000a0  sd          $zero, 0xA0($s2)
    ctx->pc = 0x8d0064u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 0));
    // 0x8d0068: 0xae40009c  sw          $zero, 0x9C($s2)
    ctx->pc = 0x8d0068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 0));
    // 0x8d006c: 0xae4000c0  sw          $zero, 0xC0($s2)
    ctx->pc = 0x8d006cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 0));
    // 0x8d0070: 0xae5000a8  sw          $s0, 0xA8($s2)
    ctx->pc = 0x8d0070u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 16));
    // 0x8d0074: 0xae5000ac  sw          $s0, 0xAC($s2)
    ctx->pc = 0x8d0074u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 16));
    // 0x8d0078: 0xae5000b0  sw          $s0, 0xB0($s2)
    ctx->pc = 0x8d0078u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 16));
    // 0x8d007c: 0xae530868  sw          $s3, 0x868($s2)
    ctx->pc = 0x8d007cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2152), GPR_U32(ctx, 19));
    // 0x8d0080: 0xae420060  sw          $v0, 0x60($s2)
    ctx->pc = 0x8d0080u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 2));
    // 0x8d0084: 0xc233f92  jal         func_8CFE48
    ctx->pc = 0x8D0084u;
    SET_GPR_U32(ctx, 31, 0x8D008Cu);
    ctx->pc = 0x8D0088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0084u;
    // 0x8d0088: 0xae4300c4  sw          $v1, 0xC4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFE48u;
    goto label_8cfe48;
    ctx->pc = 0x8D008Cu;
label_8d008c:
    // 0x8d008c: 0xc234316  jal         func_8D0C58
    ctx->pc = 0x8D008Cu;
    SET_GPR_U32(ctx, 31, 0x8D0094u);
    ctx->pc = 0x8D0090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D008Cu;
    // 0x8d0090: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0C58u, 0x8D008Cu, 0x8D0094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0094u;
label_8d0094:
    // 0x8d0094: 0xc2343ba  jal         func_8D0EE8
    ctx->pc = 0x8D0094u;
    SET_GPR_U32(ctx, 31, 0x8D009Cu);
    ctx->pc = 0x8D0098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0094u;
    // 0x8d0098: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0EE8u, 0x8D0094u, 0x8D009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D009Cu;
label_8d009c:
    // 0x8d009c: 0x264301f8  addiu       $v1, $s2, 0x1F8
    ctx->pc = 0x8d009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 504));
    // 0x8d00a0: 0x26420260  addiu       $v0, $s2, 0x260
    ctx->pc = 0x8d00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    // 0x8d00a4: 0x264502c8  addiu       $a1, $s2, 0x2C8
    ctx->pc = 0x8d00a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 712));
    // 0x8d00a8: 0x26460330  addiu       $a2, $s2, 0x330
    ctx->pc = 0x8d00a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
    // 0x8d00ac: 0x26470398  addiu       $a3, $s2, 0x398
    ctx->pc = 0x8d00acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 920));
    // 0x8d00b0: 0x26480400  addiu       $t0, $s2, 0x400
    ctx->pc = 0x8d00b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x8d00b4: 0x26490468  addiu       $t1, $s2, 0x468
    ctx->pc = 0x8d00b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 1128));
    // 0x8d00b8: 0x264a04d0  addiu       $t2, $s2, 0x4D0
    ctx->pc = 0x8d00b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 1232));
    // 0x8d00bc: 0x264b0538  addiu       $t3, $s2, 0x538
    ctx->pc = 0x8d00bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 1336));
    // 0x8d00c0: 0xae4301c8  sw          $v1, 0x1C8($s2)
    ctx->pc = 0x8d00c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 3));
    // 0x8d00c4: 0xae4201cc  sw          $v0, 0x1CC($s2)
    ctx->pc = 0x8d00c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 460), GPR_U32(ctx, 2));
    // 0x8d00c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8d00c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d00cc: 0xae4501d4  sw          $a1, 0x1D4($s2)
    ctx->pc = 0x8d00ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 5));
    // 0x8d00d0: 0xae4601d8  sw          $a2, 0x1D8($s2)
    ctx->pc = 0x8d00d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 472), GPR_U32(ctx, 6));
    // 0x8d00d4: 0xae4701dc  sw          $a3, 0x1DC($s2)
    ctx->pc = 0x8d00d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 476), GPR_U32(ctx, 7));
    // 0x8d00d8: 0xae4801e4  sw          $t0, 0x1E4($s2)
    ctx->pc = 0x8d00d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 484), GPR_U32(ctx, 8));
    // 0x8d00dc: 0xae4901e8  sw          $t1, 0x1E8($s2)
    ctx->pc = 0x8d00dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 488), GPR_U32(ctx, 9));
    // 0x8d00e0: 0xae4a01ec  sw          $t2, 0x1EC($s2)
    ctx->pc = 0x8d00e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 492), GPR_U32(ctx, 10));
    // 0x8d00e4: 0xc234448  jal         func_8D1120
    ctx->pc = 0x8D00E4u;
    SET_GPR_U32(ctx, 31, 0x8D00ECu);
    ctx->pc = 0x8D00E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D00E4u;
    // 0x8d00e8: 0xae4b01f4  sw          $t3, 0x1F4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1120u, 0x8D00E4u, 0x8D00ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D00ECu;
label_8d00ec:
    // 0x8d00ec: 0xae500860  sw          $s0, 0x860($s2)
    ctx->pc = 0x8d00ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2144), GPR_U32(ctx, 16));
    // 0x8d00f0: 0x3246003c  andi        $a2, $s2, 0x3C
    ctx->pc = 0x8d00f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)60);
    // 0x8d00f4: 0xae40085c  sw          $zero, 0x85C($s2)
    ctx->pc = 0x8d00f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2140), GPR_U32(ctx, 0));
    // 0x8d00f8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D00F8u;
    {
        const bool branch_taken_0x8d00f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D00F8u;
        // 0x8d00fc: 0xae400864  sw          $zero, 0x864($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d00f8) {
            ctx->pc = 0x8D0110u;
            goto label_8d0110;
        }
    }
    ctx->pc = 0x8D0100u;
    // 0x8d0100: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d0100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d0104: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8d0104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0108: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D0108u;
    {
        const bool branch_taken_0x8d0108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0108u;
        // 0x8d010c: 0x24a56578  addiu       $a1, $a1, 0x6578 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0108) {
            ctx->pc = 0x8D0120u;
            goto label_8d0120;
        }
    }
    ctx->pc = 0x8D0110u;
label_8d0110:
    // 0x8d0110: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D0110u;
    {
        const bool branch_taken_0x8d0110 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0110u;
        // 0x8d0114: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0110) {
            ctx->pc = 0x8D0130u;
            goto label_8d0130;
        }
    }
    ctx->pc = 0x8D0118u;
    // 0x8d0118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8d0118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d011c: 0x24a565a0  addiu       $a1, $a1, 0x65A0
    ctx->pc = 0x8d011cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26016));
label_8d0120:
    // 0x8d0120: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8D0120u;
    SET_GPR_U32(ctx, 31, 0x8D0128u);
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8D0120u, 0x8D0128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0128u;
label_8d0128:
    // 0x8d0128: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D0128u;
    {
        const bool branch_taken_0x8d0128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0128u;
        // 0x8d012c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0128) {
            ctx->pc = 0x8D0134u;
            goto label_8d0134;
        }
    }
    ctx->pc = 0x8D0130u;
label_8d0130:
    // 0x8d0130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0134:
    // 0x8d0134: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8d0134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8d0138: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8d0138u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d013c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8d013cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d0140: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8d0140u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d0144: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d0144u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d0148: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0148u;
        // 0x8d014c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0150u;
}
