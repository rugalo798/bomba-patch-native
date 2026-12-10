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

// Function: sub_0023D660
// Address: 0x23d660 - 0x23d820
void sub_0023D660_0x23d660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D660_0x23d660");
#endif

    switch (ctx->pc) {
        case 0x23d6acu: goto label_23d6ac;
        case 0x23d6b4u: goto label_23d6b4;
        case 0x23d6d4u: goto label_23d6d4;
        case 0x23d6ecu: goto label_23d6ec;
        case 0x23d6f8u: goto label_23d6f8;
        case 0x23d71cu: goto label_23d71c;
        case 0x23d728u: goto label_23d728;
        case 0x23d748u: goto label_23d748;
        case 0x23d760u: goto label_23d760;
        case 0x23d770u: goto label_23d770;
        case 0x23d7c0u: goto label_23d7c0;
        case 0x23d7c8u: goto label_23d7c8;
        case 0x23d7d4u: goto label_23d7d4;
        case 0x23d7dcu: goto label_23d7dc;
        case 0x23d7e8u: goto label_23d7e8;
        case 0x23d7f0u: goto label_23d7f0;
        case 0x23d7f8u: goto label_23d7f8;
        case 0x23d800u: goto label_23d800;
        default: break;
    }

    ctx->pc = 0x23d660u;

    // 0x23d660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23d660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23d664: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x23d664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x23d668: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23d668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23d66c: 0x2463df80  addiu       $v1, $v1, -0x2080
    ctx->pc = 0x23d66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958976));
    // 0x23d670: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d674: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x23d674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23d678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d67c: 0x49080  sll         $s2, $a0, 2
    ctx->pc = 0x23d67cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23d680: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23d680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23d684: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d688: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23d688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23d68c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23d68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d690: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x23D690u;
    {
        const bool branch_taken_0x23d690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D690u;
        // 0x23d694: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d690) {
            ctx->pc = 0x23D71Cu;
            goto label_23d71c;
        }
    }
    ctx->pc = 0x23D698u;
    // 0x23d698: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x23d698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23d69c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D69Cu;
    {
        const bool branch_taken_0x23d69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d69c) {
            ctx->pc = 0x23D6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D69Cu;
            // 0x23d6a0: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D6ACu;
            goto label_23d6ac;
        }
    }
    ctx->pc = 0x23D6A4u;
    // 0x23d6a4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x23D6A4u;
    {
        const bool branch_taken_0x23d6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d6a4) {
            ctx->pc = 0x23D790u;
            goto label_23d790;
        }
    }
    ctx->pc = 0x23D6ACu;
label_23d6ac:
    // 0x23d6ac: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23D6ACu;
    SET_GPR_U32(ctx, 31, 0x23D6B4u);
    ctx->pc = 0x23D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D6ACu;
    // 0x23d6b0: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23D6ACu, 0x23D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D6B4u;
label_23d6b4:
    // 0x23d6b4: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x23d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x23d6b8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23d6bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d6c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23d6c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d6c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23d6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23d6cc: 0x24510003  addiu       $s1, $v0, 0x3
    ctx->pc = 0x23d6ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x23d6d0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x23d6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_23d6d4:
    // 0x23d6d4: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x23d6d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d6d8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23d6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23d6dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x23d6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23d6e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23d6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23d6e4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23D6E4u;
    SET_GPR_U32(ctx, 31, 0x23D6ECu);
    ctx->pc = 0x23D6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D6E4u;
    // 0x23d6e8: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23D6E4u, 0x23D6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D6ECu;
label_23d6ec:
    // 0x23d6ec: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x23d6ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d6f0: 0x442003f  bltzl       $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x23D6F0u;
    {
        const bool branch_taken_0x23d6f0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x23d6f0) {
            ctx->pc = 0x23D6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D6F0u;
            // 0x23d6f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D7F0u;
            goto label_23d7f0;
        }
    }
    ctx->pc = 0x23D6F8u;
label_23d6f8:
    // 0x23d6f8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x23d6f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d6fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d700: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x23D700u;
    {
        const bool branch_taken_0x23d700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23d700) {
            ctx->pc = 0x23D790u;
            goto label_23d790;
        }
    }
    ctx->pc = 0x23D708u;
    // 0x23d708: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x23d708u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23d70c: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x23D70Cu;
    {
        const bool branch_taken_0x23d70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d70c) {
            ctx->pc = 0x23D6D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d6d4;
        }
    }
    ctx->pc = 0x23D714u;
    // 0x23d714: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x23D714u;
    {
        const bool branch_taken_0x23d714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d714) {
            ctx->pc = 0x23D790u;
            goto label_23d790;
        }
    }
    ctx->pc = 0x23D71Cu;
label_23d71c:
    // 0x23d71c: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23d720: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23D720u;
    SET_GPR_U32(ctx, 31, 0x23D728u);
    ctx->pc = 0x23D724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D720u;
    // 0x23d724: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23D720u, 0x23D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D728u;
label_23d728:
    // 0x23d728: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x23d728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x23d72c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23d730: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d734: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23d734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23d738: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d73c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23d740: 0x24510003  addiu       $s1, $v0, 0x3
    ctx->pc = 0x23d740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x23d744: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x23d744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_23d748:
    // 0x23d748: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x23d748u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d74c: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23d74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23d750: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x23d750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23d754: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23d758: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23D758u;
    SET_GPR_U32(ctx, 31, 0x23D760u);
    ctx->pc = 0x23D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D758u;
    // 0x23d75c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23D758u, 0x23D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D760u;
label_23d760:
    // 0x23d760: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x23d760u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d764: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x23d764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x23d768: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x23D768u;
    {
        const bool branch_taken_0x23d768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d768) {
            ctx->pc = 0x23D7F8u;
            goto label_23d7f8;
        }
    }
    ctx->pc = 0x23D770u;
label_23d770:
    // 0x23d770: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x23d770u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d778: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D778u;
    {
        const bool branch_taken_0x23d778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23d778) {
            ctx->pc = 0x23D790u;
            goto label_23d790;
        }
    }
    ctx->pc = 0x23D780u;
    // 0x23d780: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x23d780u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23d784: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x23D784u;
    {
        const bool branch_taken_0x23d784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d784) {
            ctx->pc = 0x23D748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d748;
        }
    }
    ctx->pc = 0x23D78Cu;
    // 0x23d78c: 0x0  nop
    ctx->pc = 0x23d78cu;
    // NOP
label_23d790:
    // 0x23d790: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x23d790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23d794: 0x2442dfc0  addiu       $v0, $v0, -0x2040
    ctx->pc = 0x23d794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
    // 0x23d798: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x23d798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x23d79c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x23d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23d7a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d7a4: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23D7A4u;
    {
        const bool branch_taken_0x23d7a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d7a4) {
            ctx->pc = 0x23D7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D7A4u;
            // 0x23d7a8: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D7D4u;
            goto label_23d7d4;
        }
    }
    ctx->pc = 0x23D7ACu;
    // 0x23d7ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d7b0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D7B0u;
    {
        const bool branch_taken_0x23d7b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d7b0) {
            ctx->pc = 0x23D7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D7B0u;
            // 0x23d7b4: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D7C0u;
            goto label_23d7c0;
        }
    }
    ctx->pc = 0x23D7B8u;
    // 0x23d7b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23D7B8u;
    {
        const bool branch_taken_0x23d7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7B8u;
        // 0x23d7bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d7b8) {
            ctx->pc = 0x23D7E8u;
            goto label_23d7e8;
        }
    }
    ctx->pc = 0x23D7C0u;
label_23d7c0:
    // 0x23d7c0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23D7C0u;
    SET_GPR_U32(ctx, 31, 0x23D7C8u);
    ctx->pc = 0x23D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D7C0u;
    // 0x23d7c4: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23D7C0u, 0x23D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D7C8u;
label_23d7c8:
    // 0x23d7c8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23d7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x23d7cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23D7CCu;
    {
        const bool branch_taken_0x23d7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7CCu;
        // 0x23d7d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d7cc) {
            ctx->pc = 0x23D800u;
            goto label_23d800;
        }
    }
    ctx->pc = 0x23D7D4u;
label_23d7d4:
    // 0x23d7d4: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23D7D4u;
    SET_GPR_U32(ctx, 31, 0x23D7DCu);
    ctx->pc = 0x23D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D7D4u;
    // 0x23d7d8: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23D7D4u, 0x23D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D7DCu;
label_23d7dc:
    // 0x23d7dc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23d7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x23d7e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23D7E0u;
    {
        const bool branch_taken_0x23d7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7E0u;
        // 0x23d7e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d7e0) {
            ctx->pc = 0x23D800u;
            goto label_23d800;
        }
    }
    ctx->pc = 0x23D7E8u;
label_23d7e8:
    // 0x23d7e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23D7E8u;
    {
        const bool branch_taken_0x23d7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d7e8) {
            ctx->pc = 0x23D800u;
            goto label_23d800;
        }
    }
    ctx->pc = 0x23D7F0u;
label_23d7f0:
    // 0x23d7f0: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x23D7F0u;
    {
        const bool branch_taken_0x23d7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7F0u;
        // 0x23d7f4: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d7f0) {
            ctx->pc = 0x23D6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d6f8;
        }
    }
    ctx->pc = 0x23D7F8u;
label_23d7f8:
    // 0x23d7f8: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x23D7F8u;
    {
        const bool branch_taken_0x23d7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7F8u;
        // 0x23d7fc: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d7f8) {
            ctx->pc = 0x23D770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d770;
        }
    }
    ctx->pc = 0x23D800u;
label_23d800:
    // 0x23d800: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23d800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d804: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23d804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d808: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d80c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23d80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d810: 0x3e00008  jr          $ra
    ctx->pc = 0x23D810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D810u;
        // 0x23d814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D818u;
    // 0x23d818: 0x0  nop
    ctx->pc = 0x23d818u;
    // NOP
    // 0x23d81c: 0x0  nop
    ctx->pc = 0x23d81cu;
    // NOP
    ctx->pc = 0x23d820u;
}
