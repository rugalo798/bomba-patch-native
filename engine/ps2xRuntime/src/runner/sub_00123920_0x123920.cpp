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

// Function: sub_00123920
// Address: 0x123920 - 0x123ed0
void sub_00123920_0x123920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123920_0x123920");
#endif

    switch (ctx->pc) {
        case 0x12396cu: goto label_12396c;
        case 0x123aa8u: goto label_123aa8;
        case 0x123bb0u: goto label_123bb0;
        case 0x123bd4u: goto label_123bd4;
        case 0x123be4u: goto label_123be4;
        case 0x123c24u: goto label_123c24;
        case 0x123c40u: goto label_123c40;
        case 0x123dc0u: goto label_123dc0;
        case 0x123dc8u: goto label_123dc8;
        case 0x123dd0u: goto label_123dd0;
        case 0x123dd8u: goto label_123dd8;
        case 0x123de0u: goto label_123de0;
        case 0x123e08u: goto label_123e08;
        case 0x123e10u: goto label_123e10;
        case 0x123e30u: goto label_123e30;
        case 0x123e3cu: goto label_123e3c;
        case 0x123e8cu: goto label_123e8c;
        case 0x123ea0u: goto label_123ea0;
        case 0x123ea8u: goto label_123ea8;
        case 0x123eb4u: goto label_123eb4;
        default: break;
    }

    ctx->pc = 0x123920u;

    // 0x123920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x123920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x123924: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x123924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x123928: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x123928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12392c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12392cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x123930: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x123930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123934: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123938: 0x12400127  beqz        $s2, . + 4 + (0x127 << 2)
    ctx->pc = 0x123938u;
    {
        const bool branch_taken_0x123938 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x12393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123938u;
        // 0x12393c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123938) {
            ctx->pc = 0x123DD8u;
            goto label_123dd8;
        }
    }
    ctx->pc = 0x123940u;
    // 0x123940: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123944: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x123944u;
    {
        const bool branch_taken_0x123944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123944) {
            ctx->pc = 0x123DD8u;
            goto label_123dd8;
        }
    }
    ctx->pc = 0x12394Cu;
    // 0x12394c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x12394cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123950: 0x10400121  beqz        $v0, . + 4 + (0x121 << 2)
    ctx->pc = 0x123950u;
    {
        const bool branch_taken_0x123950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123950) {
            ctx->pc = 0x123DD8u;
            goto label_123dd8;
        }
    }
    ctx->pc = 0x123958u;
    // 0x123958: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x123958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12395c: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12395Cu;
    {
        const bool branch_taken_0x12395c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x12395c) {
            ctx->pc = 0x123960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12395Cu;
            // 0x123960: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123968u;
            goto label_123968;
        }
    }
    ctx->pc = 0x123964u;
    // 0x123964: 0x2411fffb  addiu       $s1, $zero, -0x5
    ctx->pc = 0x123964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_123968:
    // 0x123968: 0x2410fffb  addiu       $s0, $zero, -0x5
    ctx->pc = 0x123968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_12396c:
    // 0x12396c: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x12396cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123970: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x123970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123974: 0x2c41000e  sltiu       $at, $v0, 0xE
    ctx->pc = 0x123974u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x123978: 0x10200115  beqz        $at, . + 4 + (0x115 << 2)
    ctx->pc = 0x123978u;
    {
        const bool branch_taken_0x123978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x123978) {
            ctx->pc = 0x123DD0u;
            goto label_123dd0;
        }
    }
    ctx->pc = 0x123980u;
    // 0x123980: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x123980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x123984: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x123984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x123988: 0x24638590  addiu       $v1, $v1, -0x7A70
    ctx->pc = 0x123988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935952));
    // 0x12398c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12398cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123990: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x123990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x123994: 0x400008  jr          $v0
    ctx->pc = 0x123994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1239A0u: goto label_1239a0;
            case 0x123A38u: goto label_123a38;
            case 0x123AA8u: goto label_123aa8;
            case 0x123AF4u: goto label_123af4;
            case 0x123B48u: goto label_123b48;
            case 0x123B9Cu: goto label_123b9c;
            case 0x123BB0u: goto label_123bb0;
            case 0x123BD4u: goto label_123bd4;
            case 0x123C48u: goto label_123c48;
            case 0x123C98u: goto label_123c98;
            case 0x123CF0u: goto label_123cf0;
            case 0x123D48u: goto label_123d48;
            case 0x123DC0u: goto label_123dc0;
            case 0x123DC8u: goto label_123dc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123994u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12399Cu;
    // 0x12399c: 0x0  nop
    ctx->pc = 0x12399cu;
    // NOP
label_1239a0:
    // 0x1239a0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1239a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1239a4: 0x50400143  beql        $v0, $zero, . + 4 + (0x143 << 2)
    ctx->pc = 0x1239A4u;
    {
        const bool branch_taken_0x1239a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1239a4) {
            ctx->pc = 0x1239A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1239A4u;
            // 0x1239a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x1239ACu;
    // 0x1239ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1239acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1239b0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1239b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1239b4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1239b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x1239b8: 0xde430008  ld          $v1, 0x8($s2)
    ctx->pc = 0x1239b8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1239bc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1239bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1239c0: 0x64630001  daddiu      $v1, $v1, 0x1
    ctx->pc = 0x1239c0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
    // 0x1239c4: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x1239c4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x1239c8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1239c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1239cc: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1239ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1239d0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1239d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1239d4: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1239d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1239d8: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x1239d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1239dc: 0x30a3000f  andi        $v1, $a1, 0xF
    ctx->pc = 0x1239dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1239e0: 0x146200ff  bne         $v1, $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x1239E0u;
    {
        const bool branch_taken_0x1239e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1239E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239E0u;
        // 0x1239e4: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1239e0) {
            ctx->pc = 0x123DE0u;
            goto label_123de0;
        }
    }
    ctx->pc = 0x1239E8u;
    // 0x1239e8: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x1239e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1239ec: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1239ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1239f0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x1239f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1239f4: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x1239f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x1239f8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1239f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1239fc: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1239fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x123a00: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x123A00u;
    {
        const bool branch_taken_0x123a00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x123a00) {
            ctx->pc = 0x123A30u;
            goto label_123a30;
        }
    }
    ctx->pc = 0x123A08u;
    // 0x123a08: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x123a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x123a0c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x123a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x123a10: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x123a10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x123a14: 0x24428500  addiu       $v0, $v0, -0x7B00
    ctx->pc = 0x123a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935808));
    // 0x123a18: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x123a18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x123a1c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x123a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123a20: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123a24: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x123A24u;
    {
        const bool branch_taken_0x123a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A24u;
        // 0x123a28: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a24) {
            ctx->pc = 0x12396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12396c;
        }
    }
    ctx->pc = 0x123A2Cu;
    // 0x123a2c: 0x0  nop
    ctx->pc = 0x123a2cu;
    // NOP
label_123a30:
    // 0x123a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x123a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123a34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x123a34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_123a38:
    // 0x123a38: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123a3c: 0x104000f2  beqz        $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x123A3Cu;
    {
        const bool branch_taken_0x123a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123a3c) {
            ctx->pc = 0x123E08u;
            goto label_123e08;
        }
    }
    ctx->pc = 0x123A44u;
    // 0x123a44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123a48: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123a4c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123a50: 0xde430008  ld          $v1, 0x8($s2)
    ctx->pc = 0x123a50u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123a54: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x123a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x123a58: 0x64630001  daddiu      $v1, $v1, 0x1
    ctx->pc = 0x123a58u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
    // 0x123a5c: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x123a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x123a60: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x123a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123a64: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x123a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x123a68: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x123a68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x123a6c: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x123a6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123a70: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123a74: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x123a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x123a78: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x123a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x123a7c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x123a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x123a80: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x123a80u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x123a84: 0x1010  mfhi        $v0
    ctx->pc = 0x123a84u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x123a88: 0x544000e1  bnel        $v0, $zero, . + 4 + (0xE1 << 2)
    ctx->pc = 0x123A88u;
    {
        const bool branch_taken_0x123a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123a88) {
            ctx->pc = 0x123A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123A88u;
            // 0x123a8c: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123E10u;
            goto label_123e10;
        }
    }
    ctx->pc = 0x123A90u;
    // 0x123a90: 0x30a20020  andi        $v0, $a1, 0x20
    ctx->pc = 0x123a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x123a94: 0x144000e6  bnez        $v0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x123A94u;
    {
        const bool branch_taken_0x123a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123a94) {
            ctx->pc = 0x123E30u;
            goto label_123e30;
        }
    }
    ctx->pc = 0x123A9Cu;
    // 0x123a9c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x123a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x123aa0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x123AA0u;
    {
        const bool branch_taken_0x123aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123AA0u;
        // 0x123aa4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123aa0) {
            ctx->pc = 0x12396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12396c;
        }
    }
    ctx->pc = 0x123AA8u;
label_123aa8:
    // 0x123aa8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123aac: 0x50400101  beql        $v0, $zero, . + 4 + (0x101 << 2)
    ctx->pc = 0x123AACu;
    {
        const bool branch_taken_0x123aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123aac) {
            ctx->pc = 0x123AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123AACu;
            // 0x123ab0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123AB4u;
    // 0x123ab4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123ab8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x123ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x123abc: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123abcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123ac0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123ac4: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x123ac4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123ac8: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x123ac8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x123acc: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x123accu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x123ad0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x123ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123ad4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x123ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x123ad8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x123ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x123adc: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x123adcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123ae0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123ae4: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x123ae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
    // 0x123ae8: 0xfc440010  sd          $a0, 0x10($v0)
    ctx->pc = 0x123ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 4));
    // 0x123aec: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123af0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123af0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_123af4:
    // 0x123af4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123af8: 0x504000ee  beql        $v0, $zero, . + 4 + (0xEE << 2)
    ctx->pc = 0x123AF8u;
    {
        const bool branch_taken_0x123af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123af8) {
            ctx->pc = 0x123AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123AF8u;
            // 0x123afc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123B00u;
    // 0x123b00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123b04: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x123b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x123b08: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123b08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123b0c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123b10: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x123b10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123b14: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x123b14u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x123b18: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x123b18u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x123b1c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x123b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123b20: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x123b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x123b24: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x123b24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x123b28: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x123b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123b2c: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123b30: 0x22c38  dsll        $a1, $v0, 16
    ctx->pc = 0x123b30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 16);
    // 0x123b34: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x123b34u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x123b38: 0x45102d  daddu       $v0, $v0, $a1
    ctx->pc = 0x123b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 5));
    // 0x123b3c: 0xfc820010  sd          $v0, 0x10($a0)
    ctx->pc = 0x123b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 2));
    // 0x123b40: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123b44: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_123b48:
    // 0x123b48: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123b4c: 0x504000d9  beql        $v0, $zero, . + 4 + (0xD9 << 2)
    ctx->pc = 0x123B4Cu;
    {
        const bool branch_taken_0x123b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123b4c) {
            ctx->pc = 0x123B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123B4Cu;
            // 0x123b50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123B54u;
    // 0x123b54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123b58: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x123b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123b5c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123b60: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123b64: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x123b64u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123b68: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x123b68u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x123b6c: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x123b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x123b70: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x123b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123b74: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x123b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x123b78: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x123b78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x123b7c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x123b7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123b80: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123b84: 0x22a38  dsll        $a1, $v0, 8
    ctx->pc = 0x123b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 8);
    // 0x123b88: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x123b88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x123b8c: 0x45102d  daddu       $v0, $v0, $a1
    ctx->pc = 0x123b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 5));
    // 0x123b90: 0xfc820010  sd          $v0, 0x10($a0)
    ctx->pc = 0x123b90u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 2));
    // 0x123b94: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123b98: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123b98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_123b9c:
    // 0x123b9c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123ba0: 0x544000a6  bnel        $v0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x123BA0u;
    {
        const bool branch_taken_0x123ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123ba0) {
            ctx->pc = 0x123BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123BA0u;
            // 0x123ba4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123E3Cu;
            goto label_123e3c;
        }
    }
    ctx->pc = 0x123BA8u;
    // 0x123ba8: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x123BA8u;
    {
        const bool branch_taken_0x123ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123BA8u;
        // 0x123bac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ba8) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123BB0u;
label_123bb0:
    // 0x123bb0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x123bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x123bb4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x123bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x123bb8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x123bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x123bbc: 0x24638520  addiu       $v1, $v1, -0x7AE0
    ctx->pc = 0x123bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935840));
    // 0x123bc0: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x123bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x123bc4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x123bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x123bc8: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x123bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123bcc: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x123BCCu;
    {
        const bool branch_taken_0x123bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123BCCu;
        // 0x123bd0: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123bcc) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123BD4u;
label_123bd4:
    // 0x123bd4: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x123bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x123bd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x123bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123bdc: 0xc048804  jal         func_122010
    ctx->pc = 0x123BDCu;
    SET_GPR_U32(ctx, 31, 0x123BE4u);
    ctx->pc = 0x123BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123BDCu;
    // 0x123be0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122010u, 0x123BDCu, 0x123BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123BE4u;
label_123be4:
    // 0x123be4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x123be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123be8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x123be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x123bec: 0x520200a7  beql        $s0, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x123BECu;
    {
        const bool branch_taken_0x123bec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x123bec) {
            ctx->pc = 0x123BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123BECu;
            // 0x123bf0: 0x8e420024  lw          $v0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123E8Cu;
            goto label_123e8c;
        }
    }
    ctx->pc = 0x123BF4u;
    // 0x123bf4: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x123BF4u;
    {
        const bool branch_taken_0x123bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x123bf4) {
            ctx->pc = 0x123C00u;
            goto label_123c00;
        }
    }
    ctx->pc = 0x123BFCu;
    // 0x123bfc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_123c00:
    // 0x123c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x123c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123c04: 0x160200a6  bne         $s0, $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x123C04u;
    {
        const bool branch_taken_0x123c04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x123c04) {
            ctx->pc = 0x123EA0u;
            goto label_123ea0;
        }
    }
    ctx->pc = 0x123C0Cu;
    // 0x123c0c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123c10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x123c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123c14: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123c18: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x123c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x123c1c: 0xc048c40  jal         func_123100
    ctx->pc = 0x123C1Cu;
    SET_GPR_U32(ctx, 31, 0x123C24u);
    ctx->pc = 0x123C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C1Cu;
    // 0x123c20: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123100u, 0x123C1Cu, 0x123C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C24u;
label_123c24:
    // 0x123c24: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x123c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123c28: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x123c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x123c2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x123C2Cu;
    {
        const bool branch_taken_0x123c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123c2c) {
            ctx->pc = 0x123C40u;
            goto label_123c40;
        }
    }
    ctx->pc = 0x123C34u;
    // 0x123c34: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x123c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x123c38: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x123C38u;
    {
        const bool branch_taken_0x123c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C38u;
        // 0x123c3c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c38) {
            ctx->pc = 0x12396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12396c;
        }
    }
    ctx->pc = 0x123C40u;
label_123c40:
    // 0x123c40: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x123c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x123c44: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x123c44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_123c48:
    // 0x123c48: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123c4c: 0x50400099  beql        $v0, $zero, . + 4 + (0x99 << 2)
    ctx->pc = 0x123C4Cu;
    {
        const bool branch_taken_0x123c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123c4c) {
            ctx->pc = 0x123C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123C4Cu;
            // 0x123c50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123C54u;
    // 0x123c54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123c58: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x123c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x123c5c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123c60: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123c64: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x123c64u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123c68: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x123c68u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x123c6c: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x123c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x123c70: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x123c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123c74: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x123c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x123c78: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x123c78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x123c7c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x123c7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123c80: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123c84: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x123c84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
    // 0x123c88: 0xfc440010  sd          $a0, 0x10($v0)
    ctx->pc = 0x123c88u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 4));
    // 0x123c8c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123c90: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123c90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x123c94: 0x0  nop
    ctx->pc = 0x123c94u;
    // NOP
label_123c98:
    // 0x123c98: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123c9c: 0x50400085  beql        $v0, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x123C9Cu;
    {
        const bool branch_taken_0x123c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123c9c) {
            ctx->pc = 0x123CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123C9Cu;
            // 0x123ca0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123CA4u;
    // 0x123ca4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123ca8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x123ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x123cac: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123cacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123cb0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123cb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123cb4: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x123cb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123cb8: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x123cb8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x123cbc: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x123cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x123cc0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x123cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123cc4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x123cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x123cc8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x123cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x123ccc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x123cccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123cd0: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123cd4: 0x22c38  dsll        $a1, $v0, 16
    ctx->pc = 0x123cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 16);
    // 0x123cd8: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x123cd8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x123cdc: 0x45102d  daddu       $v0, $v0, $a1
    ctx->pc = 0x123cdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 5));
    // 0x123ce0: 0xfc820010  sd          $v0, 0x10($a0)
    ctx->pc = 0x123ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 2));
    // 0x123ce4: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123ce8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x123cec: 0x0  nop
    ctx->pc = 0x123cecu;
    // NOP
label_123cf0:
    // 0x123cf0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123cf4: 0x5040006f  beql        $v0, $zero, . + 4 + (0x6F << 2)
    ctx->pc = 0x123CF4u;
    {
        const bool branch_taken_0x123cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123cf4) {
            ctx->pc = 0x123CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123CF4u;
            // 0x123cf8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123CFCu;
    // 0x123cfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123d00: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x123d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x123d04: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123d04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123d08: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x123d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123d0c: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x123d0cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123d10: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x123d10u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x123d14: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x123d14u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x123d18: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x123d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123d1c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x123d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x123d20: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x123d20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x123d24: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x123d24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x123d28: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123d2c: 0x22a38  dsll        $a1, $v0, 8
    ctx->pc = 0x123d2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 8);
    // 0x123d30: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x123d30u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x123d34: 0x45102d  daddu       $v0, $v0, $a1
    ctx->pc = 0x123d34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 5));
    // 0x123d38: 0xfc820010  sd          $v0, 0x10($a0)
    ctx->pc = 0x123d38u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 2));
    // 0x123d3c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123d40: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123d40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x123d44: 0x0  nop
    ctx->pc = 0x123d44u;
    // NOP
label_123d48:
    // 0x123d48: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x123d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x123d4c: 0x50400059  beql        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x123D4Cu;
    {
        const bool branch_taken_0x123d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123d4c) {
            ctx->pc = 0x123D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123D4Cu;
            // 0x123d50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123D54u;
    // 0x123d54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123d58: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123d58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123d5c: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x123d5cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123d60: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x123d60u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x123d64: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x123d64u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x123d68: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x123d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123d6c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x123d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x123d70: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x123d70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x123d74: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123d78: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x123d78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x123d7c: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x123d7cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x123d80: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x123d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x123d84: 0xfc820010  sd          $v0, 0x10($a0)
    ctx->pc = 0x123d84u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 2));
    // 0x123d88: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123d8c: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x123d8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x123d90: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x123d90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x123d94: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x123D94u;
    {
        const bool branch_taken_0x123d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x123D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123D94u;
        // 0x123d98: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123d94) {
            ctx->pc = 0x123EA8u;
            goto label_123ea8;
        }
    }
    ctx->pc = 0x123D9Cu;
    // 0x123d9c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x123d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x123da0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x123da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x123da4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x123da4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x123da8: 0x24428530  addiu       $v0, $v0, -0x7AD0
    ctx->pc = 0x123da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935856));
    // 0x123dac: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x123dacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x123db0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x123db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123db4: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123db8: 0x1000feec  b           . + 4 + (-0x114 << 2)
    ctx->pc = 0x123DB8u;
    {
        const bool branch_taken_0x123db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DB8u;
        // 0x123dbc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123db8) {
            ctx->pc = 0x12396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12396c;
        }
    }
    ctx->pc = 0x123DC0u;
label_123dc0:
    // 0x123dc0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x123DC0u;
    {
        const bool branch_taken_0x123dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DC0u;
        // 0x123dc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dc0) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123DC8u;
label_123dc8:
    // 0x123dc8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x123DC8u;
    {
        const bool branch_taken_0x123dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DC8u;
        // 0x123dcc: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dc8) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123DD0u;
label_123dd0:
    // 0x123dd0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x123DD0u;
    {
        const bool branch_taken_0x123dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DD0u;
        // 0x123dd4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dd0) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123DD8u;
label_123dd8:
    // 0x123dd8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x123DD8u;
    {
        const bool branch_taken_0x123dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DD8u;
        // 0x123ddc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dd8) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123DE0u;
label_123de0:
    // 0x123de0: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x123de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123de4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x123de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x123de8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x123de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x123dec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x123decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123df0: 0x24428550  addiu       $v0, $v0, -0x7AB0
    ctx->pc = 0x123df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935888));
    // 0x123df4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x123df4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x123df8: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x123df8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x123dfc: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123e00: 0x1000feda  b           . + 4 + (-0x126 << 2)
    ctx->pc = 0x123E00u;
    {
        const bool branch_taken_0x123e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E00u;
        // 0x123e04: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e00) {
            ctx->pc = 0x12396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12396c;
        }
    }
    ctx->pc = 0x123E08u;
label_123e08:
    // 0x123e08: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x123E08u;
    {
        const bool branch_taken_0x123e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E08u;
        // 0x123e0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e08) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123E10u;
label_123e10:
    // 0x123e10: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x123e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x123e14: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x123e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x123e18: 0x24428570  addiu       $v0, $v0, -0x7A90
    ctx->pc = 0x123e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935920));
    // 0x123e1c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x123e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x123e20: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x123e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123e24: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123e28: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    ctx->pc = 0x123E28u;
    {
        const bool branch_taken_0x123e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E28u;
        // 0x123e2c: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e28) {
            ctx->pc = 0x12396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12396c;
        }
    }
    ctx->pc = 0x123E30u;
label_123e30:
    // 0x123e30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x123e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123e34: 0x1000ff1c  b           . + 4 + (-0xE4 << 2)
    ctx->pc = 0x123E34u;
    {
        const bool branch_taken_0x123e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E34u;
        // 0x123e38: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e34) {
            ctx->pc = 0x123AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123aa8;
        }
    }
    ctx->pc = 0x123E3Cu;
label_123e3c:
    // 0x123e3c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x123e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x123e40: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x123e40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x123e44: 0xde430008  ld          $v1, 0x8($s2)
    ctx->pc = 0x123e44u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x123e48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x123e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123e4c: 0x64630001  daddiu      $v1, $v1, 0x1
    ctx->pc = 0x123e4cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
    // 0x123e50: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x123e50u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x123e54: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x123e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123e58: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x123e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x123e5c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x123e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x123e60: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x123e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123e64: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x123e64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x123e68: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x123e68u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x123e6c: 0x65182d  daddu       $v1, $v1, $a1
    ctx->pc = 0x123e6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
    // 0x123e70: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x123e70u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x123e74: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x123e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123e78: 0xdc630010  ld          $v1, 0x10($v1)
    ctx->pc = 0x123e78u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x123e7c: 0xfe430038  sd          $v1, 0x38($s2)
    ctx->pc = 0x123e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 3));
    // 0x123e80: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x123e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123e84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x123E84u;
    {
        const bool branch_taken_0x123e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E84u;
        // 0x123e88: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e84) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123E8Cu;
label_123e8c:
    // 0x123e8c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x123e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x123e90: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123e90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x123e94: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x123e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x123e98: 0x1000feb4  b           . + 4 + (-0x14C << 2)
    ctx->pc = 0x123E98u;
    {
        const bool branch_taken_0x123e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E98u;
        // 0x123e9c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e98) {
            ctx->pc = 0x12396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12396c;
        }
    }
    ctx->pc = 0x123EA0u;
label_123ea0:
    // 0x123ea0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x123EA0u;
    {
        const bool branch_taken_0x123ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EA0u;
        // 0x123ea4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ea0) {
            ctx->pc = 0x123EB4u;
            goto label_123eb4;
        }
    }
    ctx->pc = 0x123EA8u;
label_123ea8:
    // 0x123ea8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x123ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x123eac: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x123EACu;
    {
        const bool branch_taken_0x123eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EACu;
        // 0x123eb0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123eac) {
            ctx->pc = 0x123DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123dc0;
        }
    }
    ctx->pc = 0x123EB4u;
label_123eb4:
    // 0x123eb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x123eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x123eb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x123eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x123ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123ec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x123EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EC4u;
        // 0x123ec8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123ECCu;
    // 0x123ecc: 0x0  nop
    ctx->pc = 0x123eccu;
    // NOP
    ctx->pc = 0x123ed0u;
}
