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

// Function: sub_00318060
// Address: 0x318060 - 0x3181f0
void sub_00318060_0x318060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00318060_0x318060");
#endif

    switch (ctx->pc) {
        case 0x318098u: goto label_318098;
        case 0x3180c4u: goto label_3180c4;
        case 0x3180e8u: goto label_3180e8;
        case 0x31811cu: goto label_31811c;
        case 0x318134u: goto label_318134;
        case 0x3181d8u: goto label_3181d8;
        default: break;
    }

    ctx->pc = 0x318060u;

    // 0x318060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x318060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x318064: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x318064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x318068: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x318068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31806c: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x31806cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x318070: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x318070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x318074: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x318074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x318078: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x318078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31807c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x318080: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x318080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318084: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x318084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x318088: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x318088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31808c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x31808cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318090: 0xc0857a0  jal         func_215E80
    ctx->pc = 0x318090u;
    SET_GPR_U32(ctx, 31, 0x318098u);
    ctx->pc = 0x318094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318090u;
    // 0x318094: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E80u, 0x318090u, 0x318098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318098u;
label_318098:
    // 0x318098: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x318098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x31809c: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x31809cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x3180a0: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x3180a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3180a4: 0x5420001d  bnel        $at, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x3180A4u;
    {
        const bool branch_taken_0x3180a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3180a4) {
            ctx->pc = 0x3180A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3180A4u;
            // 0x3180a8: 0x1118c0  sll         $v1, $s1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31811Cu;
            goto label_31811c;
        }
    }
    ctx->pc = 0x3180ACu;
    // 0x3180ac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x3180acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3180b0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x3180b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3180b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3180b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3180b8: 0x244241c0  addiu       $v0, $v0, 0x41C0
    ctx->pc = 0x3180b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16832));
    // 0x3180bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3180bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3180c0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x3180c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3180c4:
    // 0x3180c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3180c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3180c8: 0x5622001a  bnel        $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3180C8u;
    {
        const bool branch_taken_0x3180c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3180c8) {
            ctx->pc = 0x3180CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3180C8u;
            // 0x3180cc: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318134u;
            goto label_318134;
        }
    }
    ctx->pc = 0x3180D0u;
    // 0x3180d0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x3180d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x3180d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3180d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3180d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x3180d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3180dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3180dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3180e0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3180e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3180e4: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x3180e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_3180e8:
    // 0x3180e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3180e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3180ec: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x3180ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x3180f0: 0x2881000a  slti        $at, $a0, 0xA
    ctx->pc = 0x3180f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x3180f4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x3180f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x3180f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3180f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3180fc: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x3180fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x318100: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x318100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x318104: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x318104u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x318108: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x318108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x31810c: 0x1420fff6  bnez        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x31810Cu;
    {
        const bool branch_taken_0x31810c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x318110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31810Cu;
        // 0x318110: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31810c) {
            ctx->pc = 0x3180E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3180e8;
        }
    }
    ctx->pc = 0x318114u;
    // 0x318114: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x318114u;
    {
        const bool branch_taken_0x318114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318114u;
        // 0x318118: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318114) {
            ctx->pc = 0x31819Cu;
            goto label_31819c;
        }
    }
    ctx->pc = 0x31811Cu;
label_31811c:
    // 0x31811c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x31811cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318120: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x318120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x318124: 0x24423810  addiu       $v0, $v0, 0x3810
    ctx->pc = 0x318124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14352));
    // 0x318128: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x318128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31812c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x31812Cu;
    {
        const bool branch_taken_0x31812c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31812Cu;
        // 0x318130: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31812c) {
            ctx->pc = 0x3180C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3180c4;
        }
    }
    ctx->pc = 0x318134u;
label_318134:
    // 0x318134: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x318134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x318138: 0x344313d8  ori         $v1, $v0, 0x13D8
    ctx->pc = 0x318138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5080);
    // 0x31813c: 0x344714be  ori         $a3, $v0, 0x14BE
    ctx->pc = 0x31813cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5310);
    // 0x318140: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x318140u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x318144: 0x344615a4  ori         $a2, $v0, 0x15A4
    ctx->pc = 0x318144u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5540);
    // 0x318148: 0xae480010  sw          $t0, 0x10($s2)
    ctx->pc = 0x318148u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 8));
    // 0x31814c: 0x344513e3  ori         $a1, $v0, 0x13E3
    ctx->pc = 0x31814cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5091);
    // 0x318150: 0xae480014  sw          $t0, 0x14($s2)
    ctx->pc = 0x318150u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 8));
    // 0x318154: 0x344414c9  ori         $a0, $v0, 0x14C9
    ctx->pc = 0x318154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5321);
    // 0x318158: 0xae480018  sw          $t0, 0x18($s2)
    ctx->pc = 0x318158u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 8));
    // 0x31815c: 0x344315af  ori         $v1, $v0, 0x15AF
    ctx->pc = 0x31815cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5551);
    // 0x318160: 0xae48001c  sw          $t0, 0x1C($s2)
    ctx->pc = 0x318160u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 8));
    // 0x318164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x318164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x318168: 0xae480020  sw          $t0, 0x20($s2)
    ctx->pc = 0x318168u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 8));
    // 0x31816c: 0xae470024  sw          $a3, 0x24($s2)
    ctx->pc = 0x31816cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 7));
    // 0x318170: 0xae460028  sw          $a2, 0x28($s2)
    ctx->pc = 0x318170u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 6));
    // 0x318174: 0xae48002c  sw          $t0, 0x2C($s2)
    ctx->pc = 0x318174u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 8));
    // 0x318178: 0xae450030  sw          $a1, 0x30($s2)
    ctx->pc = 0x318178u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 5));
    // 0x31817c: 0xae480034  sw          $t0, 0x34($s2)
    ctx->pc = 0x31817cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 8));
    // 0x318180: 0xae480038  sw          $t0, 0x38($s2)
    ctx->pc = 0x318180u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 8));
    // 0x318184: 0xae48003c  sw          $t0, 0x3C($s2)
    ctx->pc = 0x318184u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 8));
    // 0x318188: 0xae480040  sw          $t0, 0x40($s2)
    ctx->pc = 0x318188u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 8));
    // 0x31818c: 0xae480044  sw          $t0, 0x44($s2)
    ctx->pc = 0x31818cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 8));
    // 0x318190: 0xae440048  sw          $a0, 0x48($s2)
    ctx->pc = 0x318190u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 4));
    // 0x318194: 0xae43004c  sw          $v1, 0x4C($s2)
    ctx->pc = 0x318194u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 3));
    // 0x318198: 0xae480050  sw          $t0, 0x50($s2)
    ctx->pc = 0x318198u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 8));
label_31819c:
    // 0x31819c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3181a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3181a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3181a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3181a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3181a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3181a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3181ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3181ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3181B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3181ACu;
        // 0x3181b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3181ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3181B4u;
    // 0x3181b4: 0x0  nop
    ctx->pc = 0x3181b4u;
    // NOP
    // 0x3181b8: 0x0  nop
    ctx->pc = 0x3181b8u;
    // NOP
    // 0x3181bc: 0x0  nop
    ctx->pc = 0x3181bcu;
    // NOP
    // 0x3181c0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x3181c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x3181c4: 0x3402cdcd  ori         $v0, $zero, 0xCDCD
    ctx->pc = 0x3181c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52685);
    // 0x3181c8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3181C8u;
    {
        const bool branch_taken_0x3181c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3181c8) {
            ctx->pc = 0x3181CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3181C8u;
            // 0x3181cc: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3181D8u;
            goto label_3181d8;
        }
    }
    ctx->pc = 0x3181D0u;
    // 0x3181d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3181D0u;
    {
        const bool branch_taken_0x3181d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3181D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3181D0u;
        // 0x3181d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3181d0) {
            ctx->pc = 0x3181E0u;
            goto label_3181e0;
        }
    }
    ctx->pc = 0x3181D8u;
label_3181d8:
    // 0x3181d8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3181d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x3181dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3181dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3181e0:
    // 0x3181e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3181E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3181E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3181E8u;
    // 0x3181e8: 0x0  nop
    ctx->pc = 0x3181e8u;
    // NOP
    // 0x3181ec: 0x0  nop
    ctx->pc = 0x3181ecu;
    // NOP
    ctx->pc = 0x3181f0u;
}
