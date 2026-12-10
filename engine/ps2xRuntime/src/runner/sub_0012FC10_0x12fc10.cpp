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

// Function: sub_0012FC10
// Address: 0x12fc10 - 0x12fe80
void sub_0012FC10_0x12fc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FC10_0x12fc10");
#endif

    switch (ctx->pc) {
        case 0x12fc28u: goto label_12fc28;
        case 0x12fc6cu: goto label_12fc6c;
        case 0x12fc90u: goto label_12fc90;
        case 0x12fce4u: goto label_12fce4;
        case 0x12fd18u: goto label_12fd18;
        case 0x12fd78u: goto label_12fd78;
        case 0x12fd84u: goto label_12fd84;
        case 0x12fd90u: goto label_12fd90;
        case 0x12fd9cu: goto label_12fd9c;
        case 0x12fdfcu: goto label_12fdfc;
        case 0x12fe08u: goto label_12fe08;
        case 0x12fe1cu: goto label_12fe1c;
        case 0x12fe38u: goto label_12fe38;
        default: break;
    }

    ctx->pc = 0x12fc10u;

    // 0x12fc10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12fc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12fc14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x12fc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12fc18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12fc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12fc1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12fc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12fc20: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x12FC20u;
    SET_GPR_U32(ctx, 31, 0x12FC28u);
    ctx->pc = 0x12FC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC20u;
    // 0x12fc24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x12FC20u, 0x12FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC28u;
label_12fc28:
    // 0x12fc28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12fc28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fc2c: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x12fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
    // 0x12fc30: 0xdc421000  ld          $v0, 0x1000($v0)
    ctx->pc = 0x12fc30u;
    SET_GPR_U64(ctx, 2, runtime->Load64(rdram, ctx, 0x12001000u));
    // 0x12fc34: 0x2137a  dsrl        $v0, $v0, 13
    ctx->pc = 0x12fc34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 13);
    // 0x12fc38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12fc38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12fc3c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12fc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12fc40: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12fc40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12fc44: 0xaf829ac0  sw          $v0, -0x6540($gp)
    ctx->pc = 0x12fc44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941376), GPR_U32(ctx, 2));
    // 0x12fc48: 0x8f829ab4  lw          $v0, -0x654C($gp)
    ctx->pc = 0x12fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941364)));
    // 0x12fc4c: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x12FC4Cu;
    {
        const bool branch_taken_0x12fc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fc4c) {
            ctx->pc = 0x12FE28u;
            goto label_12fe28;
        }
    }
    ctx->pc = 0x12FC54u;
    // 0x12fc54: 0x8f829ab8  lw          $v0, -0x6548($gp)
    ctx->pc = 0x12fc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941368)));
    // 0x12fc58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fc5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12fc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fc60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12fc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12fc64: 0xc040464  jal         func_101190
    ctx->pc = 0x12FC64u;
    SET_GPR_U32(ctx, 31, 0x12FC6Cu);
    ctx->pc = 0x12FC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC64u;
    // 0x12fc68: 0xaf829ab8  sw          $v0, -0x6548($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x12FC64u, 0x12FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC6Cu;
label_12fc6c:
    // 0x12fc6c: 0xaf829ac4  sw          $v0, -0x653C($gp)
    ctx->pc = 0x12fc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941380), GPR_U32(ctx, 2));
    // 0x12fc70: 0x8f829ac4  lw          $v0, -0x653C($gp)
    ctx->pc = 0x12fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941380)));
    // 0x12fc74: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x12FC74u;
    {
        const bool branch_taken_0x12fc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fc74) {
            ctx->pc = 0x12FE28u;
            goto label_12fe28;
        }
    }
    ctx->pc = 0x12FC7Cu;
    // 0x12fc7c: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x12fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12fc80: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x12fc80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x12fc84: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x12fc84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x12fc88: 0xc04cf64  jal         func_133D90
    ctx->pc = 0x12FC88u;
    SET_GPR_U32(ctx, 31, 0x12FC90u);
    ctx->pc = 0x12FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC88u;
    // 0x12fc8c: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133D90u, 0x12FC88u, 0x12FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC90u;
label_12fc90:
    // 0x12fc90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12fc90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fc94: 0x52000068  beql        $s0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x12FC94u;
    {
        const bool branch_taken_0x12fc94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fc94) {
            ctx->pc = 0x12FC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FC94u;
            // 0x12fc98: 0x8f849ab0  lw          $a0, -0x6550($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FE38u;
            goto label_12fe38;
        }
    }
    ctx->pc = 0x12FC9Cu;
    // 0x12fc9c: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x12fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12fca0: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x12fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x12fca4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12fca8: 0x9042d0fc  lbu         $v0, -0x2F04($v0)
    ctx->pc = 0x12fca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955260)));
    // 0x12fcac: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12FCACu;
    {
        const bool branch_taken_0x12fcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fcac) {
            ctx->pc = 0x12FD18u;
            goto label_12fd18;
        }
    }
    ctx->pc = 0x12FCB4u;
    // 0x12fcb4: 0x8f829ac0  lw          $v0, -0x6540($gp)
    ctx->pc = 0x12fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941376)));
    // 0x12fcb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12fcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12fcbc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x12FCBCu;
    {
        const bool branch_taken_0x12fcbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fcbc) {
            ctx->pc = 0x12FCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FCBCu;
            // 0x12fcc0: 0x3c010053  lui         $at, 0x53 (Delay Slot)
            SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FCE4u;
            goto label_12fce4;
        }
    }
    ctx->pc = 0x12FCC4u;
    // 0x12fcc4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x12fcc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x12fcc8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x12fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x12fccc: 0x3421d000  ori         $at, $at, 0xD000
    ctx->pc = 0x12fcccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53248);
    // 0x12fcd0: 0x611821  addu        $v1, $v1, $at
    ctx->pc = 0x12fcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x12fcd4: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x12fcd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x12fcd8: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x12fcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x12fcdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12FCDCu;
    {
        const bool branch_taken_0x12fcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FCDCu;
        // 0x12fce0: 0x622025  or          $a0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fcdc) {
            ctx->pc = 0x12FCFCu;
            goto label_12fcfc;
        }
    }
    ctx->pc = 0x12FCE4u;
label_12fce4:
    // 0x12fce4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x12fce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x12fce8: 0x3421cf10  ori         $at, $at, 0xCF10
    ctx->pc = 0x12fce8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53008);
    // 0x12fcec: 0x611821  addu        $v1, $v1, $at
    ctx->pc = 0x12fcecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x12fcf0: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x12fcf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x12fcf4: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x12fcf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x12fcf8: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x12fcf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_12fcfc:
    // 0x12fcfc: 0x8f829ac0  lw          $v0, -0x6540($gp)
    ctx->pc = 0x12fcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941376)));
    // 0x12fd00: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x12fd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12fd04: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x12fd04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd08: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12fd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x12fd0c: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x12fd0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12fd10: 0xc040746  jal         func_101D18
    ctx->pc = 0x12FD10u;
    SET_GPR_U32(ctx, 31, 0x12FD18u);
    ctx->pc = 0x12FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD10u;
    // 0x12fd14: 0x73c3f  dsra32      $a3, $a3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D18u, 0x12FD10u, 0x12FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD18u;
label_12fd18:
    // 0x12fd18: 0x8f829ac0  lw          $v0, -0x6540($gp)
    ctx->pc = 0x12fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941376)));
    // 0x12fd1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12FD1Cu;
    {
        const bool branch_taken_0x12fd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fd1c) {
            ctx->pc = 0x12FD3Cu;
            goto label_12fd3c;
        }
    }
    ctx->pc = 0x12FD24u;
    // 0x12fd24: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x12fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12fd28: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x12fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x12fd2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12fd30: 0x9042d0fe  lbu         $v0, -0x2F02($v0)
    ctx->pc = 0x12fd30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955262)));
    // 0x12fd34: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x12FD34u;
    {
        const bool branch_taken_0x12fd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fd34) {
            ctx->pc = 0x12FD9Cu;
            goto label_12fd9c;
        }
    }
    ctx->pc = 0x12FD3Cu;
label_12fd3c:
    // 0x12fd3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12fd40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12fd44: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x12FD44u;
    {
        const bool branch_taken_0x12fd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12fd44) {
            ctx->pc = 0x12FD9Cu;
            goto label_12fd9c;
        }
    }
    ctx->pc = 0x12FD4Cu;
    // 0x12fd4c: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x12fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12fd50: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x12fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x12fd54: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12fd58: 0x9042d0fc  lbu         $v0, -0x2F04($v0)
    ctx->pc = 0x12fd58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955260)));
    // 0x12fd5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12FD5Cu;
    {
        const bool branch_taken_0x12fd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fd5c) {
            ctx->pc = 0x12FD78u;
            goto label_12fd78;
        }
    }
    ctx->pc = 0x12FD64u;
    // 0x12fd64: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x12fd64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x12fd68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12fd68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd6c: 0x3421ceb0  ori         $at, $at, 0xCEB0
    ctx->pc = 0x12fd6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52912);
    // 0x12fd70: 0xc040426  jal         func_101098
    ctx->pc = 0x12FD70u;
    SET_GPR_U32(ctx, 31, 0x12FD78u);
    ctx->pc = 0x12FD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD70u;
    // 0x12fd74: 0x612021  addu        $a0, $v1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101098u, 0x12FD70u, 0x12FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD78u;
label_12fd78:
    // 0x12fd78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12fd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd7c: 0xc040464  jal         func_101190
    ctx->pc = 0x12FD7Cu;
    SET_GPR_U32(ctx, 31, 0x12FD84u);
    ctx->pc = 0x12FD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD7Cu;
    // 0x12fd80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x12FD7Cu, 0x12FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD84u;
label_12fd84:
    // 0x12fd84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12fd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd88: 0xc04088a  jal         func_102228
    ctx->pc = 0x12FD88u;
    SET_GPR_U32(ctx, 31, 0x12FD90u);
    ctx->pc = 0x12FD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD88u;
    // 0x12fd8c: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102228u, 0x12FD88u, 0x12FD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD90u;
label_12fd90:
    // 0x12fd90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fd94: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x12FD94u;
    {
        const bool branch_taken_0x12fd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD94u;
        // 0x12fd98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fd94) {
            ctx->pc = 0x12FE28u;
            goto label_12fe28;
        }
    }
    ctx->pc = 0x12FD9Cu;
label_12fd9c:
    // 0x12fd9c: 0x8f839ac0  lw          $v1, -0x6540($gp)
    ctx->pc = 0x12fd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941376)));
    // 0x12fda0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fda4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12FDA4u;
    {
        const bool branch_taken_0x12fda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12fda4) {
            ctx->pc = 0x12FDC4u;
            goto label_12fdc4;
        }
    }
    ctx->pc = 0x12FDACu;
    // 0x12fdac: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x12fdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12fdb0: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x12fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x12fdb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12fdb8: 0x9042d0fe  lbu         $v0, -0x2F02($v0)
    ctx->pc = 0x12fdb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955262)));
    // 0x12fdbc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12FDBCu;
    {
        const bool branch_taken_0x12fdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fdbc) {
            ctx->pc = 0x12FE28u;
            goto label_12fe28;
        }
    }
    ctx->pc = 0x12FDC4u;
label_12fdc4:
    // 0x12fdc4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x12fdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12fdc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12fdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fdcc: 0x14450016  bne         $v0, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x12FDCCu;
    {
        const bool branch_taken_0x12fdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x12fdcc) {
            ctx->pc = 0x12FE28u;
            goto label_12fe28;
        }
    }
    ctx->pc = 0x12FDD4u;
    // 0x12fdd4: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x12fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12fdd8: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x12fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x12fddc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12fde0: 0x9042d0fc  lbu         $v0, -0x2F04($v0)
    ctx->pc = 0x12fde0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955260)));
    // 0x12fde4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12FDE4u;
    {
        const bool branch_taken_0x12fde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fde4) {
            ctx->pc = 0x12FDFCu;
            goto label_12fdfc;
        }
    }
    ctx->pc = 0x12FDECu;
    // 0x12fdec: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x12fdecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x12fdf0: 0x3421ceb0  ori         $at, $at, 0xCEB0
    ctx->pc = 0x12fdf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52912);
    // 0x12fdf4: 0xc040426  jal         func_101098
    ctx->pc = 0x12FDF4u;
    SET_GPR_U32(ctx, 31, 0x12FDFCu);
    ctx->pc = 0x12FDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FDF4u;
    // 0x12fdf8: 0x612021  addu        $a0, $v1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101098u, 0x12FDF4u, 0x12FDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDFCu;
label_12fdfc:
    // 0x12fdfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12fdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe00: 0xc040464  jal         func_101190
    ctx->pc = 0x12FE00u;
    SET_GPR_U32(ctx, 31, 0x12FE08u);
    ctx->pc = 0x12FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FE00u;
    // 0x12fe04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x12FE00u, 0x12FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FE08u;
label_12fe08:
    // 0x12fe08: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12fe08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12fe0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12fe0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe10: 0x3421e240  ori         $at, $at, 0xE240
    ctx->pc = 0x12fe10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57920);
    // 0x12fe14: 0xc04088a  jal         func_102228
    ctx->pc = 0x12FE14u;
    SET_GPR_U32(ctx, 31, 0x12FE1Cu);
    ctx->pc = 0x12FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FE14u;
    // 0x12fe18: 0x2012821  addu        $a1, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102228u, 0x12FE14u, 0x12FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FE1Cu;
label_12fe1c:
    // 0x12fe1c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x12fe1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x12fe20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fe24: 0xaf829abc  sw          $v0, -0x6544($gp)
    ctx->pc = 0x12fe24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941372), GPR_U32(ctx, 2));
label_12fe28:
    // 0x12fe28: 0xf  sync
    ctx->pc = 0x12fe28u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x12fe2c: 0x42000038  ei
    ctx->pc = 0x12fe2cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x12fe30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x12FE30u;
    {
        const bool branch_taken_0x12fe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE30u;
        // 0x12fe34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe30) {
            ctx->pc = 0x12FE60u;
            goto label_12fe60;
        }
    }
    ctx->pc = 0x12FE38u;
label_12fe38:
    // 0x12fe38: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x12fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x12fe3c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x12fe3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe40: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12fe40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12fe44: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12fe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12fe48: 0x8c63cea0  lw          $v1, -0x3160($v1)
    ctx->pc = 0x12fe48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954656)));
    // 0x12fe4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x12fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12fe50: 0xac43cea0  sw          $v1, -0x3160($v0)
    ctx->pc = 0x12fe50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954656), GPR_U32(ctx, 3));
    // 0x12fe54: 0xf  sync
    ctx->pc = 0x12fe54u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x12fe58: 0x42000038  ei
    ctx->pc = 0x12fe58u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x12fe5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12fe5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12fe60:
    // 0x12fe60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12fe60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12fe64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12fe64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fe68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fe68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fe6c: 0x3e00008  jr          $ra
    ctx->pc = 0x12FE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE6Cu;
        // 0x12fe70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FE74u;
    // 0x12fe74: 0x0  nop
    ctx->pc = 0x12fe74u;
    // NOP
    // 0x12fe78: 0x0  nop
    ctx->pc = 0x12fe78u;
    // NOP
    // 0x12fe7c: 0x0  nop
    ctx->pc = 0x12fe7cu;
    // NOP
    ctx->pc = 0x12fe80u;
}
