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

// Function: sub_002AACC0
// Address: 0x2aacc0 - 0x2aaec0
void sub_002AACC0_0x2aacc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AACC0_0x2aacc0");
#endif

    switch (ctx->pc) {
        case 0x2aace8u: goto label_2aace8;
        case 0x2aacf0u: goto label_2aacf0;
        case 0x2aacfcu: goto label_2aacfc;
        case 0x2aad10u: goto label_2aad10;
        case 0x2aad28u: goto label_2aad28;
        case 0x2aad4cu: goto label_2aad4c;
        case 0x2aad64u: goto label_2aad64;
        case 0x2aad78u: goto label_2aad78;
        case 0x2aad90u: goto label_2aad90;
        case 0x2aadb4u: goto label_2aadb4;
        case 0x2aadc4u: goto label_2aadc4;
        case 0x2aadf0u: goto label_2aadf0;
        case 0x2aae04u: goto label_2aae04;
        case 0x2aae10u: goto label_2aae10;
        case 0x2aae28u: goto label_2aae28;
        case 0x2aae58u: goto label_2aae58;
        case 0x2aae60u: goto label_2aae60;
        case 0x2aae74u: goto label_2aae74;
        case 0x2aae84u: goto label_2aae84;
        case 0x2aae90u: goto label_2aae90;
        case 0x2aae9cu: goto label_2aae9c;
        case 0x2aaea4u: goto label_2aaea4;
        default: break;
    }

    ctx->pc = 0x2aacc0u;

    // 0x2aacc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aacc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aacc4: 0x2483fffa  addiu       $v1, $a0, -0x6
    ctx->pc = 0x2aacc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967290));
    // 0x2aacc8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2aacc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2aaccc: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2aacccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2aacd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2aacd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2aacd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2aacd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2aacd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aacd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aacdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aacdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aace0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AACE0u;
    {
        const bool branch_taken_0x2aace0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AACE0u;
        // 0x2aace4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aace0) {
            ctx->pc = 0x2AACF0u;
            goto label_2aacf0;
        }
    }
    ctx->pc = 0x2AACE8u;
label_2aace8:
    // 0x2aace8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x2AACE8u;
    {
        const bool branch_taken_0x2aace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AACE8u;
        // 0x2aacec: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aace8) {
            ctx->pc = 0x2AAEA8u;
            goto label_2aaea8;
        }
    }
    ctx->pc = 0x2AACF0u;
label_2aacf0:
    // 0x2aacf0: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2aacf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2aacf4: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AACF4u;
    SET_GPR_U32(ctx, 31, 0x2AACFCu);
    ctx->pc = 0x2AACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AACF4u;
    // 0x2aacf8: 0x8c515e58  lw          $s1, 0x5E58($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AACF4u, 0x2AACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AACFCu;
label_2aacfc:
    // 0x2aacfc: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2aacfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2aad00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2aad00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad04: 0x24a55e40  addiu       $a1, $a1, 0x5E40
    ctx->pc = 0x2aad04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    // 0x2aad08: 0xc2f7480  jal         func_BDD200
    ctx->pc = 0x2AAD08u;
    SET_GPR_U32(ctx, 31, 0x2AAD10u);
    ctx->pc = 0x2AAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD08u;
    // 0x2aad0c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2AAD08u, 0x2AAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD10u;
label_2aad10:
    // 0x2aad10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2aad10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2aad14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2aad18: 0x1243000d  beq         $s2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2AAD18u;
    {
        const bool branch_taken_0x2aad18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2aad18) {
            ctx->pc = 0x2AAD50u;
            goto label_2aad50;
        }
    }
    ctx->pc = 0x2AAD20u;
    // 0x2aad20: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AAD20u;
    SET_GPR_U32(ctx, 31, 0x2AAD28u);
    ctx->pc = 0x2AAD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD20u;
    // 0x2aad24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AAD20u, 0x2AAD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD28u;
label_2aad28:
    // 0x2aad28: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2aad28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aad2c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2aad2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2aad30: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AAD30u;
    {
        const bool branch_taken_0x2aad30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2aad30) {
            ctx->pc = 0x2AAD50u;
            goto label_2aad50;
        }
    }
    ctx->pc = 0x2AAD38u;
    // 0x2aad38: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2aad38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2aad3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aad3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2aad40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad44: 0xc2f7480  jal         func_BDD200
    ctx->pc = 0x2AAD44u;
    SET_GPR_U32(ctx, 31, 0x2AAD4Cu);
    ctx->pc = 0x2AAD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD44u;
    // 0x2aad48: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2AAD44u, 0x2AAD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD4Cu;
label_2aad4c:
    // 0x2aad4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2aad4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2aad50:
    // 0x2aad50: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2aad50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2aad54: 0x12430053  beq         $s2, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2AAD54u;
    {
        const bool branch_taken_0x2aad54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2aad54) {
            ctx->pc = 0x2AAEA4u;
            goto label_2aaea4;
        }
    }
    ctx->pc = 0x2AAD5Cu;
    // 0x2aad5c: 0xc2f7224  jal         func_BDC890
    ctx->pc = 0x2AAD5Cu;
    SET_GPR_U32(ctx, 31, 0x2AAD64u);
    ctx->pc = 0x2AAD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD5Cu;
    // 0x2aad60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC890u, 0x2AAD5Cu, 0x2AAD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD64u;
label_2aad64:
    // 0x2aad64: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2AAD64u;
    {
        const bool branch_taken_0x2aad64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aad64) {
            ctx->pc = 0x2AAEA4u;
            goto label_2aaea4;
        }
    }
    ctx->pc = 0x2AAD6Cu;
    // 0x2aad6c: 0x92100000  lbu         $s0, 0x0($s0)
    ctx->pc = 0x2aad6cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2aad70: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AAD70u;
    SET_GPR_U32(ctx, 31, 0x2AAD78u);
    ctx->pc = 0x2AAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD70u;
    // 0x2aad74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AAD70u, 0x2AAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD78u;
label_2aad78:
    // 0x2aad78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aad78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aad7c: 0x16030049  bne         $s0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x2AAD7Cu;
    {
        const bool branch_taken_0x2aad7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2aad7c) {
            ctx->pc = 0x2AAEA4u;
            goto label_2aaea4;
        }
    }
    ctx->pc = 0x2AAD84u;
    // 0x2aad84: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2aad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2aad88: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AAD88u;
    {
        const bool branch_taken_0x2aad88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAD88u;
        // 0x2aad8c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aad88) {
            ctx->pc = 0x2AADACu;
            goto label_2aadac;
        }
    }
    ctx->pc = 0x2AAD90u;
label_2aad90:
    // 0x2aad90: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2aad90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aad94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2aad94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2aad98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2aad98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2aad9c: 0x0  nop
    ctx->pc = 0x2aad9cu;
    // NOP
    // 0x2aada0: 0x0  nop
    ctx->pc = 0x2aada0u;
    // NOP
    // 0x2aada4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AADA4u;
    {
        const bool branch_taken_0x2aada4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aada4) {
            ctx->pc = 0x2AAD90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aad90;
        }
    }
    ctx->pc = 0x2AADACu;
label_2aadac:
    // 0x2aadac: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AADACu;
    SET_GPR_U32(ctx, 31, 0x2AADB4u);
    ctx->pc = 0x2AADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AADACu;
    // 0x2aadb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AADACu, 0x2AADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AADB4u;
label_2aadb4:
    // 0x2aadb4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2aadb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aadb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aadb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aadbc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AADBCu;
    SET_GPR_U32(ctx, 31, 0x2AADC4u);
    ctx->pc = 0x2AADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AADBCu;
    // 0x2aadc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AADBCu, 0x2AADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AADC4u;
label_2aadc4:
    // 0x2aadc4: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x2aadc4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2aadc8: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x2aadc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2aadcc: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x2aadccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2aadd0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2aadd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2aadd4: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x2aadd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aadd8: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x2aadd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2aaddc: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x2aaddcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x2aade0: 0xa7a50052  sh          $a1, 0x52($sp)
    ctx->pc = 0x2aade0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x2aade4: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x2aade4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x2aade8: 0x1603001d  bne         $s0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2AADE8u;
    {
        const bool branch_taken_0x2aade8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2AADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AADE8u;
        // 0x2aadec: 0xa7a20056  sh          $v0, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aade8) {
            ctx->pc = 0x2AAE60u;
            goto label_2aae60;
        }
    }
    ctx->pc = 0x2AADF0u;
label_2aadf0:
    // 0x2aadf0: 0x27a40055  addiu       $a0, $sp, 0x55
    ctx->pc = 0x2aadf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 85));
    // 0x2aadf4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2aadf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2aadf8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x2aadf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2aadfc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2AADFCu;
    {
        const bool branch_taken_0x2aadfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aadfc) {
            ctx->pc = 0x2AAE74u;
            goto label_2aae74;
        }
    }
    ctx->pc = 0x2AAE04u;
label_2aae04:
    // 0x2aae04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aae04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae08: 0xc2f7110  jal         func_BDC440
    ctx->pc = 0x2AAE08u;
    SET_GPR_U32(ctx, 31, 0x2AAE10u);
    ctx->pc = 0x2AAE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAE08u;
    // 0x2aae0c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC440u, 0x2AAE08u, 0x2AAE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAE10u;
label_2aae10:
    // 0x2aae10: 0x93a30051  lbu         $v1, 0x51($sp)
    ctx->pc = 0x2aae10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
    // 0x2aae14: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2aae14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2aae18: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2aae18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2aae1c: 0x30520001  andi        $s2, $v0, 0x1
    ctx->pc = 0x2aae1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aae20: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2AAE20u;
    SET_GPR_U32(ctx, 31, 0x2AAE28u);
    ctx->pc = 0x2AAE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAE20u;
    // 0x2aae24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2AAE20u, 0x2AAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAE28u;
label_2aae28:
    // 0x2aae28: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2aae28u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aae2c: 0x2a610012  slti        $at, $s3, 0x12
    ctx->pc = 0x2aae2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2aae30: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x2AAE30u;
    {
        const bool branch_taken_0x2aae30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aae30) {
            ctx->pc = 0x2AAEA4u;
            goto label_2aaea4;
        }
    }
    ctx->pc = 0x2AAE38u;
    // 0x2aae38: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2aae38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2aae3c: 0x16030011  bne         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AAE3Cu;
    {
        const bool branch_taken_0x2aae3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2aae3c) {
            ctx->pc = 0x2AAE84u;
            goto label_2aae84;
        }
    }
    ctx->pc = 0x2AAE44u;
    // 0x2aae44: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2AAE44u;
    {
        const bool branch_taken_0x2aae44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aae44) {
            ctx->pc = 0x2AAEA4u;
            goto label_2aaea4;
        }
    }
    ctx->pc = 0x2AAE4Cu;
    // 0x2aae4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aae4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae50: 0xc2f6930  jal         func_BDA4C0
    ctx->pc = 0x2AAE50u;
    SET_GPR_U32(ctx, 31, 0x2AAE58u);
    ctx->pc = 0x2AAE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAE50u;
    // 0x2aae54: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDA4C0u, 0x2AAE50u, 0x2AAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAE58u;
label_2aae58:
    // 0x2aae58: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2AAE58u;
    {
        const bool branch_taken_0x2aae58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aae58) {
            ctx->pc = 0x2AACE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aace8;
        }
    }
    ctx->pc = 0x2AAE60u;
label_2aae60:
    // 0x2aae60: 0x93a20055  lbu         $v0, 0x55($sp)
    ctx->pc = 0x2aae60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
    // 0x2aae64: 0xa3a30050  sb          $v1, 0x50($sp)
    ctx->pc = 0x2aae64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x2aae68: 0x3042008f  andi        $v0, $v0, 0x8F
    ctx->pc = 0x2aae68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)143);
    // 0x2aae6c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2AAE6Cu;
    {
        const bool branch_taken_0x2aae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE6Cu;
        // 0x2aae70: 0xa3a20055  sb          $v0, 0x55($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae6c) {
            ctx->pc = 0x2AADF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aadf0;
        }
    }
    ctx->pc = 0x2AAE74u;
label_2aae74:
    // 0x2aae74: 0x34620004  ori         $v0, $v1, 0x4
    ctx->pc = 0x2aae74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x2aae78: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2aae78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aae7c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2AAE7Cu;
    {
        const bool branch_taken_0x2aae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE7Cu;
        // 0x2aae80: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae7c) {
            ctx->pc = 0x2AAE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aae04;
        }
    }
    ctx->pc = 0x2AAE84u;
label_2aae84:
    // 0x2aae84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aae84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae88: 0xc2f6930  jal         func_BDA4C0
    ctx->pc = 0x2AAE88u;
    SET_GPR_U32(ctx, 31, 0x2AAE90u);
    ctx->pc = 0x2AAE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAE88u;
    // 0x2aae8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDA4C0u, 0x2AAE88u, 0x2AAE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAE90u;
label_2aae90:
    // 0x2aae90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae94: 0xc2f694c  jal         func_BDA530
    ctx->pc = 0x2AAE94u;
    SET_GPR_U32(ctx, 31, 0x2AAE9Cu);
    ctx->pc = 0x2AAE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAE94u;
    // 0x2aae98: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDA530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDA530u, 0x2AAE94u, 0x2AAE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAE9Cu;
label_2aae9c:
    // 0x2aae9c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x2AAE9Cu;
    {
        const bool branch_taken_0x2aae9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aae9c) {
            ctx->pc = 0x2AACE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aace8;
        }
    }
    ctx->pc = 0x2AAEA4u;
label_2aaea4:
    // 0x2aaea4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2aaea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2aaea8:
    // 0x2aaea8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2aaea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aaeac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2aaeacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aaeb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aaeb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aaeb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aaeb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aaeb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AAEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAEB8u;
        // 0x2aaebc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AAEC0u;
}
