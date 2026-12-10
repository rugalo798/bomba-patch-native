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

// Function: sub_0026C460
// Address: 0x26c460 - 0x26cb60
void sub_0026C460_0x26c460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C460_0x26c460");
#endif

    switch (ctx->pc) {
        case 0x26c498u: goto label_26c498;
        case 0x26c4b0u: goto label_26c4b0;
        case 0x26c4e0u: goto label_26c4e0;
        case 0x26c534u: goto label_26c534;
        case 0x26c580u: goto label_26c580;
        case 0x26c5b0u: goto label_26c5b0;
        case 0x26c614u: goto label_26c614;
        case 0x26c664u: goto label_26c664;
        case 0x26c6c0u: goto label_26c6c0;
        case 0x26c6f0u: goto label_26c6f0;
        case 0x26c75cu: goto label_26c75c;
        case 0x26c78cu: goto label_26c78c;
        case 0x26c7fcu: goto label_26c7fc;
        case 0x26c82cu: goto label_26c82c;
        case 0x26c898u: goto label_26c898;
        case 0x26c8a0u: goto label_26c8a0;
        case 0x26c8a8u: goto label_26c8a8;
        case 0x26c8c0u: goto label_26c8c0;
        case 0x26c8c8u: goto label_26c8c8;
        case 0x26c8e0u: goto label_26c8e0;
        case 0x26c8e8u: goto label_26c8e8;
        case 0x26c900u: goto label_26c900;
        case 0x26c924u: goto label_26c924;
        case 0x26c954u: goto label_26c954;
        case 0x26c9a8u: goto label_26c9a8;
        case 0x26c9f8u: goto label_26c9f8;
        case 0x26ca40u: goto label_26ca40;
        case 0x26ca54u: goto label_26ca54;
        case 0x26ca84u: goto label_26ca84;
        case 0x26cad8u: goto label_26cad8;
        case 0x26cb28u: goto label_26cb28;
        default: break;
    }

    ctx->pc = 0x26c460u;

    // 0x26c460: 0x3e00008  jr          $ra
    ctx->pc = 0x26C460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C460u;
        // 0x26c464: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C468u;
    // 0x26c468: 0x0  nop
    ctx->pc = 0x26c468u;
    // NOP
    // 0x26c46c: 0x0  nop
    ctx->pc = 0x26c46cu;
    // NOP
    // 0x26c470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26c470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26c474: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26c474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26c478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26c47c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26c47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26c480: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x26c480u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26c484: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26c488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c48c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x26c48cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c490: 0xc2b25c0  jal         func_AC9700
    ctx->pc = 0x26C490u;
    SET_GPR_U32(ctx, 31, 0x26C498u);
    ctx->pc = 0x26C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C490u;
    // 0x26c494: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAC9700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC9700u, 0x26C490u, 0x26C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C498u;
label_26c498:
    // 0x26c498: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x26c498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26c49c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x26c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26c4a0: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26C4A0u;
    {
        const bool branch_taken_0x26c4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26c4a0) {
            ctx->pc = 0x26C4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C4A0u;
            // 0x26c4a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C4C0u;
            goto label_26c4c0;
        }
    }
    ctx->pc = 0x26C4A8u;
    // 0x26c4a8: 0xc2b25c0  jal         func_AC9700
    ctx->pc = 0x26C4A8u;
    SET_GPR_U32(ctx, 31, 0x26C4B0u);
    ctx->pc = 0x26C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C4A8u;
    // 0x26c4ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAC9700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC9700u, 0x26C4A8u, 0x26C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C4B0u;
label_26c4b0:
    // 0x26c4b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x26c4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26c4b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x26c4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26c4b8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x26c4b8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x26c4bc: 0x2010  mfhi        $a0
    ctx->pc = 0x26c4bcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_26c4c0:
    // 0x26c4c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26c4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26c4c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26c4c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26c4cc: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x26c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x26c4d0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x26c4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x26c4d4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26c4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26c4d8: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x26c4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c4dc: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x26c4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
label_26c4e0:
    // 0x26c4e0: 0x90c50012  lbu         $a1, 0x12($a2)
    ctx->pc = 0x26c4e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x26c4e4: 0x90c30011  lbu         $v1, 0x11($a2)
    ctx->pc = 0x26c4e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x26c4e8: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x26c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26c4ec: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c4f0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x26c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x26c4f4: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c4f8: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26c4fc: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c500: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26c500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26c504: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26c504u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c508: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x26c508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26c50c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26c510: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26c510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26c514: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c518: 0x904200f8  lbu         $v0, 0xF8($v0)
    ctx->pc = 0x26c518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 248)));
    // 0x26c51c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x26c51cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x26c520: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x26c520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x26c524: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C524u;
    {
        const bool branch_taken_0x26c524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c524) {
            ctx->pc = 0x26C528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C524u;
            // 0x26c528: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C534u;
            goto label_26c534;
        }
    }
    ctx->pc = 0x26C52Cu;
    // 0x26c52c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26C52Cu;
    {
        const bool branch_taken_0x26c52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C52Cu;
        // 0x26c530: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c52c) {
            ctx->pc = 0x26C540u;
            goto label_26c540;
        }
    }
    ctx->pc = 0x26C534u;
label_26c534:
    // 0x26c534: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x26c534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x26c538: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x26C538u;
    {
        const bool branch_taken_0x26c538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C538u;
        // 0x26c53c: 0x24c60240  addiu       $a2, $a2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c538) {
            ctx->pc = 0x26C4E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c4e0;
        }
    }
    ctx->pc = 0x26C540u;
label_26c540:
    // 0x26c540: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26c540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c544: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26c544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26c548: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26c548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26c54c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26c54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26c550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26c550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c554: 0x3e00008  jr          $ra
    ctx->pc = 0x26C554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C554u;
        // 0x26c558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C55Cu;
    // 0x26c55c: 0x0  nop
    ctx->pc = 0x26c55cu;
    // NOP
    // 0x26c560: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x26c560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x26c564: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x26c564u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x26c568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26c568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26c56c: 0x2508df90  addiu       $t0, $t0, -0x2070
    ctx->pc = 0x26c56cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958992));
    // 0x26c570: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26c570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26c574: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x26c574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x26c578: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26c578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c57c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x26c57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26c580:
    // 0x26c580: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x26c580u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26c584: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x26c584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x26c588: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x26c588u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x26c58c: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x26c58cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26c590: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x26c590u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26c594: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x26c594u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x26c598: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26C598u;
    {
        const bool branch_taken_0x26c598 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x26C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C598u;
        // 0x26c59c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c598) {
            ctx->pc = 0x26C580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c580;
        }
    }
    ctx->pc = 0x26C5A0u;
    // 0x26c5a0: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x26c5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26c5a4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x26c5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26c5a8: 0x24e7dfe0  addiu       $a3, $a3, -0x2020
    ctx->pc = 0x26c5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959072));
    // 0x26c5ac: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26c5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26c5b0:
    // 0x26c5b0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x26c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26c5b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26c5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26c5b8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x26c5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x26c5bc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26c5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26c5c0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26c5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26c5c4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26C5C4u;
    {
        const bool branch_taken_0x26c5c4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26c5c4) {
            ctx->pc = 0x26C5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c5b0;
        }
    }
    ctx->pc = 0x26C5CCu;
    // 0x26c5cc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x26c5ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x26c5d0: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x26c5d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x26c5d4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x26c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26c5d8: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x26C5D8u;
    {
        const bool branch_taken_0x26c5d8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26c5d8) {
            ctx->pc = 0x26C5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C5D8u;
            // 0x26c5dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C5E0u;
            goto label_26c5e0;
        }
    }
    ctx->pc = 0x26C5E0u;
label_26c5e0:
    // 0x26c5e0: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x26c5e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x26c5e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26c5e8: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x26c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x26c5ec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x26c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26c5f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26c5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c5f4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26c5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26c5f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c5fc: 0x944200a0  lhu         $v0, 0xA0($v0)
    ctx->pc = 0x26c5fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x26c600: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26C600u;
    {
        const bool branch_taken_0x26c600 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26c600) {
            ctx->pc = 0x26C604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C600u;
            // 0x26c604: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C614u;
            goto label_26c614;
        }
    }
    ctx->pc = 0x26C608u;
    // 0x26c608: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c60c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C60Cu;
    {
        const bool branch_taken_0x26c60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C60Cu;
        // 0x26c610: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c60c) {
            ctx->pc = 0x26C62Cu;
            goto label_26c62c;
        }
    }
    ctx->pc = 0x26C614u;
label_26c614:
    // 0x26c614: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26c614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26c618: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26c618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26c61c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26c61cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c620: 0x0  nop
    ctx->pc = 0x26c620u;
    // NOP
    // 0x26c624: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26c624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26c628: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26c628u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26c62c:
    // 0x26c62c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x26c62cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26c630: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26c630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26c634: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c638: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26c638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c63c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26c640: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x26c640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26c644: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26c644u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26c648: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26c648u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26c64c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26C64Cu;
    {
        const bool branch_taken_0x26c64c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26c64c) {
            ctx->pc = 0x26C650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C64Cu;
            // 0x26c650: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C664u;
            goto label_26c664;
        }
    }
    ctx->pc = 0x26C654u;
    // 0x26c654: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c654u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c658: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26c658u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26c65c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C65Cu;
    {
        const bool branch_taken_0x26c65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C65Cu;
        // 0x26c660: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c65c) {
            ctx->pc = 0x26C67Cu;
            goto label_26c67c;
        }
    }
    ctx->pc = 0x26C664u;
label_26c664:
    // 0x26c664: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26c664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26c668: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c668u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c66c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26c66cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26c670: 0x0  nop
    ctx->pc = 0x26c670u;
    // NOP
    // 0x26c674: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26c674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26c678: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26c678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26c67c:
    // 0x26c67c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x26c67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26c680: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26C680u;
    {
        const bool branch_taken_0x26c680 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x26c680) {
            ctx->pc = 0x26C684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C680u;
            // 0x26c684: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C698u;
            goto label_26c698;
        }
    }
    ctx->pc = 0x26C688u;
    // 0x26c688: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x26c688u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26c68c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26C68Cu;
    {
        const bool branch_taken_0x26c68c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c68c) {
            ctx->pc = 0x26C690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C68Cu;
            // 0x26c690: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C698u;
            goto label_26c698;
        }
    }
    ctx->pc = 0x26C694u;
    // 0x26c694: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26c694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c698:
    // 0x26c698: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26c698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26c69c: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x26C69Cu;
    {
        const bool branch_taken_0x26c69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26c69c) {
            ctx->pc = 0x26C7FCu;
            goto label_26c7fc;
        }
    }
    ctx->pc = 0x26C6A4u;
    // 0x26c6a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26c6a8: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x26C6A8u;
    {
        const bool branch_taken_0x26c6a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26c6a8) {
            ctx->pc = 0x26C75Cu;
            goto label_26c75c;
        }
    }
    ctx->pc = 0x26C6B0u;
    // 0x26c6b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C6B0u;
    {
        const bool branch_taken_0x26c6b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c6b0) {
            ctx->pc = 0x26C6C0u;
            goto label_26c6c0;
        }
    }
    ctx->pc = 0x26C6B8u;
    // 0x26c6b8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x26C6B8u;
    {
        const bool branch_taken_0x26c6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C6B8u;
        // 0x26c6bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c6b8) {
            ctx->pc = 0x26C898u;
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C6C0u;
label_26c6c0:
    // 0x26c6c0: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26c6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26c6c4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x26c6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x26c6c8: 0x24c6e1f0  addiu       $a2, $a2, -0x1E10
    ctx->pc = 0x26c6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959600));
    // 0x26c6cc: 0x90c20012  lbu         $v0, 0x12($a2)
    ctx->pc = 0x26c6ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56E202u));
    // 0x26c6d0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C6D0u;
    {
        const bool branch_taken_0x26c6d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26c6d0) {
            ctx->pc = 0x26C6E0u;
            goto label_26c6e0;
        }
    }
    ctx->pc = 0x26C6D8u;
    // 0x26c6d8: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26c6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26c6dc: 0x24c6fab0  addiu       $a2, $a2, -0x550
    ctx->pc = 0x26c6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965936));
label_26c6e0:
    // 0x26c6e0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26c6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26c6e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26c6e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26c6e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6ec: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x26c6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
label_26c6f0:
    // 0x26c6f0: 0x90c50012  lbu         $a1, 0x12($a2)
    ctx->pc = 0x26c6f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x26c6f4: 0x90c30011  lbu         $v1, 0x11($a2)
    ctx->pc = 0x26c6f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x26c6f8: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x26c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26c6fc: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c700: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x26c700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x26c704: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26c704u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c708: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26c708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26c70c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c70cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c710: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26c710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26c714: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26c714u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c718: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x26c718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26c71c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26c720: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26c720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26c724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c728: 0x904200d4  lbu         $v0, 0xD4($v0)
    ctx->pc = 0x26c728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x26c72c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x26C72Cu;
    {
        const bool branch_taken_0x26c72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c72c) {
            ctx->pc = 0x26C738u;
            goto label_26c738;
        }
    }
    ctx->pc = 0x26C734u;
    // 0x26c734: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x26c734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_26c738:
    // 0x26c738: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x26c738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x26c73c: 0x2902000b  slti        $v0, $t0, 0xB
    ctx->pc = 0x26c73cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x26c740: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x26C740u;
    {
        const bool branch_taken_0x26c740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C740u;
        // 0x26c744: 0x24c60240  addiu       $a2, $a2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c740) {
            ctx->pc = 0x26C6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c6f0;
        }
    }
    ctx->pc = 0x26C748u;
    // 0x26c748: 0x28e10008  slti        $at, $a3, 0x8
    ctx->pc = 0x26c748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26c74c: 0x50200054  beql        $at, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x26C74Cu;
    {
        const bool branch_taken_0x26c74c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c74c) {
            ctx->pc = 0x26C750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C74Cu;
            // 0x26c750: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C8A0u;
            goto label_26c8a0;
        }
    }
    ctx->pc = 0x26C754u;
    // 0x26c754: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x26C754u;
    {
        const bool branch_taken_0x26c754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C754u;
        // 0x26c758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c754) {
            ctx->pc = 0x26C898u;
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C75Cu;
label_26c75c:
    // 0x26c75c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26c75cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26c760: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x26c760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x26c764: 0x24c6e1f0  addiu       $a2, $a2, -0x1E10
    ctx->pc = 0x26c764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959600));
    // 0x26c768: 0x90c20012  lbu         $v0, 0x12($a2)
    ctx->pc = 0x26c768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56E202u));
    // 0x26c76c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C76Cu;
    {
        const bool branch_taken_0x26c76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26c76c) {
            ctx->pc = 0x26C77Cu;
            goto label_26c77c;
        }
    }
    ctx->pc = 0x26C774u;
    // 0x26c774: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26c774u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26c778: 0x24c6fab0  addiu       $a2, $a2, -0x550
    ctx->pc = 0x26c778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965936));
label_26c77c:
    // 0x26c77c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26c77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26c780: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26c780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c784: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26c784u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c788: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x26c788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
label_26c78c:
    // 0x26c78c: 0x90c50012  lbu         $a1, 0x12($a2)
    ctx->pc = 0x26c78cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x26c790: 0x90c30011  lbu         $v1, 0x11($a2)
    ctx->pc = 0x26c790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x26c794: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x26c794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26c798: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c798u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c79c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x26c79cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x26c7a0: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c7a4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26c7a8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c7ac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26c7b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c7b4: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x26c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26c7b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26c7bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26c7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26c7c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c7c4: 0x904200d4  lbu         $v0, 0xD4($v0)
    ctx->pc = 0x26c7c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x26c7c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C7C8u;
    {
        const bool branch_taken_0x26c7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c7c8) {
            ctx->pc = 0x26C7D8u;
            goto label_26c7d8;
        }
    }
    ctx->pc = 0x26C7D0u;
    // 0x26c7d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x26c7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x26c7d4: 0x0  nop
    ctx->pc = 0x26c7d4u;
    // NOP
label_26c7d8:
    // 0x26c7d8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x26c7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x26c7dc: 0x2902000b  slti        $v0, $t0, 0xB
    ctx->pc = 0x26c7dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x26c7e0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x26C7E0u;
    {
        const bool branch_taken_0x26c7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7E0u;
        // 0x26c7e4: 0x24c60240  addiu       $a2, $a2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c7e0) {
            ctx->pc = 0x26C78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c78c;
        }
    }
    ctx->pc = 0x26C7E8u;
    // 0x26c7e8: 0x28e10008  slti        $at, $a3, 0x8
    ctx->pc = 0x26c7e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26c7ec: 0x50200034  beql        $at, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x26C7ECu;
    {
        const bool branch_taken_0x26c7ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c7ec) {
            ctx->pc = 0x26C7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C7ECu;
            // 0x26c7f0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C8C0u;
            goto label_26c8c0;
        }
    }
    ctx->pc = 0x26C7F4u;
    // 0x26c7f4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x26C7F4u;
    {
        const bool branch_taken_0x26c7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7F4u;
        // 0x26c7f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c7f4) {
            ctx->pc = 0x26C898u;
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C7FCu;
label_26c7fc:
    // 0x26c7fc: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26c7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26c800: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x26c800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x26c804: 0x24c6e1f0  addiu       $a2, $a2, -0x1E10
    ctx->pc = 0x26c804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959600));
    // 0x26c808: 0x90c20012  lbu         $v0, 0x12($a2)
    ctx->pc = 0x26c808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56E202u));
    // 0x26c80c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C80Cu;
    {
        const bool branch_taken_0x26c80c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26c80c) {
            ctx->pc = 0x26C81Cu;
            goto label_26c81c;
        }
    }
    ctx->pc = 0x26C814u;
    // 0x26c814: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26c814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26c818: 0x24c6fab0  addiu       $a2, $a2, -0x550
    ctx->pc = 0x26c818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965936));
label_26c81c:
    // 0x26c81c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26c81cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26c820: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26c820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c824: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26c824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c828: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x26c828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
label_26c82c:
    // 0x26c82c: 0x90c50012  lbu         $a1, 0x12($a2)
    ctx->pc = 0x26c82cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x26c830: 0x90c30011  lbu         $v1, 0x11($a2)
    ctx->pc = 0x26c830u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x26c834: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x26c834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26c838: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c838u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c83c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x26c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x26c840: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26c840u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c844: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26c844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26c848: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26c848u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26c84c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26c850: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26c850u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c854: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x26c854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26c858: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26c858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26c85c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26c85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26c860: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c864: 0x904200d4  lbu         $v0, 0xD4($v0)
    ctx->pc = 0x26c864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x26c868: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C868u;
    {
        const bool branch_taken_0x26c868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c868) {
            ctx->pc = 0x26C878u;
            goto label_26c878;
        }
    }
    ctx->pc = 0x26C870u;
    // 0x26c870: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x26c870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x26c874: 0x0  nop
    ctx->pc = 0x26c874u;
    // NOP
label_26c878:
    // 0x26c878: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x26c878u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x26c87c: 0x2902000b  slti        $v0, $t0, 0xB
    ctx->pc = 0x26c87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x26c880: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x26C880u;
    {
        const bool branch_taken_0x26c880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C880u;
        // 0x26c884: 0x24c60240  addiu       $a2, $a2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c880) {
            ctx->pc = 0x26C82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c82c;
        }
    }
    ctx->pc = 0x26C888u;
    // 0x26c888: 0x28e10008  slti        $at, $a3, 0x8
    ctx->pc = 0x26c888u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26c88c: 0x50200014  beql        $at, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x26C88Cu;
    {
        const bool branch_taken_0x26c88c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c88c) {
            ctx->pc = 0x26C890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C88Cu;
            // 0x26c890: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C8E0u;
            goto label_26c8e0;
        }
    }
    ctx->pc = 0x26C894u;
    // 0x26c894: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26c894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26c898:
    // 0x26c898: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x26C898u;
    {
        const bool branch_taken_0x26c898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C898u;
        // 0x26c89c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c898) {
            ctx->pc = 0x26C900u;
            goto label_26c900;
        }
    }
    ctx->pc = 0x26C8A0u;
label_26c8a0:
    // 0x26c8a0: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26C8A0u;
    SET_GPR_U32(ctx, 31, 0x26C8A8u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26C8A0u, 0x26C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8A8u;
label_26c8a8:
    // 0x26c8a8: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x26C8A8u;
    {
        const bool branch_taken_0x26c8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c8a8) {
            ctx->pc = 0x26C8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C8A8u;
            // 0x26c8ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8B0u;
    // 0x26c8b0: 0x5200fff9  beql        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26C8B0u;
    {
        const bool branch_taken_0x26c8b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c8b0) {
            ctx->pc = 0x26C8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C8B0u;
            // 0x26c8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8B8u;
    // 0x26c8b8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x26C8B8u;
    {
        const bool branch_taken_0x26c8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C8B8u;
        // 0x26c8bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c8b8) {
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8C0u;
label_26c8c0:
    // 0x26c8c0: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26C8C0u;
    SET_GPR_U32(ctx, 31, 0x26C8C8u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26C8C0u, 0x26C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8C8u;
label_26c8c8:
    // 0x26c8c8: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x26C8C8u;
    {
        const bool branch_taken_0x26c8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c8c8) {
            ctx->pc = 0x26C8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C8C8u;
            // 0x26c8cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8D0u;
    // 0x26c8d0: 0x5200fff1  beql        $s0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x26C8D0u;
    {
        const bool branch_taken_0x26c8d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c8d0) {
            ctx->pc = 0x26C8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C8D0u;
            // 0x26c8d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8D8u;
    // 0x26c8d8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x26C8D8u;
    {
        const bool branch_taken_0x26c8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C8D8u;
        // 0x26c8dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c8d8) {
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8E0u;
label_26c8e0:
    // 0x26c8e0: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26C8E0u;
    SET_GPR_U32(ctx, 31, 0x26C8E8u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26C8E0u, 0x26C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8E8u;
label_26c8e8:
    // 0x26c8e8: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x26C8E8u;
    {
        const bool branch_taken_0x26c8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c8e8) {
            ctx->pc = 0x26C8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C8E8u;
            // 0x26c8ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8F0u;
    // 0x26c8f0: 0x5200ffe9  beql        $s0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x26C8F0u;
    {
        const bool branch_taken_0x26c8f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c8f0) {
            ctx->pc = 0x26C8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C8F0u;
            // 0x26c8f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C8F8u;
    // 0x26c8f8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x26C8F8u;
    {
        const bool branch_taken_0x26c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C8F8u;
        // 0x26c8fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c8f8) {
            ctx->pc = 0x26C898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c898;
        }
    }
    ctx->pc = 0x26C900u;
label_26c900:
    // 0x26c900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26c900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c904: 0x3e00008  jr          $ra
    ctx->pc = 0x26C904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C904u;
        // 0x26c908: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C90Cu;
    // 0x26c90c: 0x0  nop
    ctx->pc = 0x26c90cu;
    // NOP
    // 0x26c910: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x26c910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x26c914: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x26c914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26c918: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x26c918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x26c91c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x26c91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26c920: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26c920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26c924:
    // 0x26c924: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x26c924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26c928: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x26c928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x26c92c: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x26c92cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x26c930: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x26c930u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26c934: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x26c934u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26c938: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26c938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26c93c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26C93Cu;
    {
        const bool branch_taken_0x26c93c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x26C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C93Cu;
        // 0x26c940: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c93c) {
            ctx->pc = 0x26C924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c924;
        }
    }
    ctx->pc = 0x26C944u;
    // 0x26c944: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26c944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26c948: 0x27a50000  addiu       $a1, $sp, 0x0
    ctx->pc = 0x26c948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x26c94c: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x26c94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x26c950: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26c950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26c954:
    // 0x26c954: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x26c954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26c958: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26c958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26c95c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x26c95cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x26c960: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26c960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26c964: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26c964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26c968: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26C968u;
    {
        const bool branch_taken_0x26c968 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26c968) {
            ctx->pc = 0x26C954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c954;
        }
    }
    ctx->pc = 0x26C970u;
    // 0x26c970: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x26c970u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x26c974: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x26c974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x26c978: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x26c978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26c97c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26c980: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26c980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26c984: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26c984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c988: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26c988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26c98c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c990: 0x94420080  lhu         $v0, 0x80($v0)
    ctx->pc = 0x26c990u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x26c994: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26C994u;
    {
        const bool branch_taken_0x26c994 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26c994) {
            ctx->pc = 0x26C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C994u;
            // 0x26c998: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C9A8u;
            goto label_26c9a8;
        }
    }
    ctx->pc = 0x26C99Cu;
    // 0x26c99c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c9a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C9A0u;
    {
        const bool branch_taken_0x26c9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C9A0u;
        // 0x26c9a4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c9a0) {
            ctx->pc = 0x26C9C0u;
            goto label_26c9c0;
        }
    }
    ctx->pc = 0x26C9A8u;
label_26c9a8:
    // 0x26c9a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26c9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26c9ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26c9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26c9b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26c9b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c9b4: 0x0  nop
    ctx->pc = 0x26c9b4u;
    // NOP
    // 0x26c9b8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26c9b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26c9bc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26c9bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26c9c0:
    // 0x26c9c0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x26c9c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26c9c4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26c9c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c9c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c9cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c9d0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26c9d4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x26c9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26c9d8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26c9d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26c9dc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26c9dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26c9e0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26C9E0u;
    {
        const bool branch_taken_0x26c9e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26c9e0) {
            ctx->pc = 0x26C9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C9E0u;
            // 0x26c9e4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C9F8u;
            goto label_26c9f8;
        }
    }
    ctx->pc = 0x26C9E8u;
    // 0x26c9e8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c9e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c9ec: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26c9ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26c9f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C9F0u;
    {
        const bool branch_taken_0x26c9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C9F0u;
        // 0x26c9f4: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c9f0) {
            ctx->pc = 0x26CA10u;
            goto label_26ca10;
        }
    }
    ctx->pc = 0x26C9F8u;
label_26c9f8:
    // 0x26c9f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26c9fc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c9fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26ca00: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26ca00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26ca04: 0x0  nop
    ctx->pc = 0x26ca04u;
    // NOP
    // 0x26ca08: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26ca08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26ca0c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26ca0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26ca10:
    // 0x26ca10: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x26ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x26ca14: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26ca14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26ca18: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x26ca18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x26ca1c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x26ca1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x26ca20: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x26ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x26ca24: 0x0  nop
    ctx->pc = 0x26ca24u;
    // NOP
    // 0x26ca28: 0x1010  mfhi        $v0
    ctx->pc = 0x26ca28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x26ca2c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x26ca2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x26ca30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26ca34: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x26ca34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x26ca38: 0x3e00008  jr          $ra
    ctx->pc = 0x26CA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA38u;
        // 0x26ca3c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CA40u;
label_26ca40:
    // 0x26ca40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x26ca40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x26ca44: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x26ca44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26ca48: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x26ca48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x26ca4c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x26ca4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26ca50: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26ca50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26ca54:
    // 0x26ca54: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x26ca54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26ca58: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x26ca58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x26ca5c: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x26ca5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x26ca60: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x26ca60u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26ca64: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x26ca64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26ca68: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26ca68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26ca6c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26CA6Cu;
    {
        const bool branch_taken_0x26ca6c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x26CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA6Cu;
        // 0x26ca70: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ca6c) {
            ctx->pc = 0x26CA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ca54;
        }
    }
    ctx->pc = 0x26CA74u;
    // 0x26ca74: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26ca74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26ca78: 0x27a50000  addiu       $a1, $sp, 0x0
    ctx->pc = 0x26ca78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x26ca7c: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x26ca7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x26ca80: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26ca80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26ca84:
    // 0x26ca84: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x26ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26ca88: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26ca88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26ca8c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x26ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x26ca90: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26ca90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26ca94: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26ca94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26ca98: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26CA98u;
    {
        const bool branch_taken_0x26ca98 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26ca98) {
            ctx->pc = 0x26CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ca84;
        }
    }
    ctx->pc = 0x26CAA0u;
    // 0x26caa0: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x26caa0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x26caa4: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x26caa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x26caa8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x26caa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26caac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26caacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26cab0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26cab4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26cab8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26cabc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26cac0: 0x94420080  lhu         $v0, 0x80($v0)
    ctx->pc = 0x26cac0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x26cac4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26CAC4u;
    {
        const bool branch_taken_0x26cac4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26cac4) {
            ctx->pc = 0x26CAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CAC4u;
            // 0x26cac8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CAD8u;
            goto label_26cad8;
        }
    }
    ctx->pc = 0x26CACCu;
    // 0x26cacc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26caccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26cad0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26CAD0u;
    {
        const bool branch_taken_0x26cad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CAD0u;
        // 0x26cad4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cad0) {
            ctx->pc = 0x26CAF0u;
            goto label_26caf0;
        }
    }
    ctx->pc = 0x26CAD8u;
label_26cad8:
    // 0x26cad8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26cad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26cadc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26cadcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26cae0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26cae0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26cae4: 0x0  nop
    ctx->pc = 0x26cae4u;
    // NOP
    // 0x26cae8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26cae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26caec: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26caecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26caf0:
    // 0x26caf0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x26caf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26caf4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26caf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26caf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26cafc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26cb00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26cb04: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x26cb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26cb08: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26cb08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26cb0c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26cb0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26cb10: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26CB10u;
    {
        const bool branch_taken_0x26cb10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26cb10) {
            ctx->pc = 0x26CB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CB10u;
            // 0x26cb14: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CB28u;
            goto label_26cb28;
        }
    }
    ctx->pc = 0x26CB18u;
    // 0x26cb18: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26cb18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26cb1c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x26cb1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x26cb20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26CB20u;
    {
        const bool branch_taken_0x26cb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB20u;
        // 0x26cb24: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cb20) {
            ctx->pc = 0x26CB40u;
            goto label_26cb40;
        }
    }
    ctx->pc = 0x26CB28u;
label_26cb28:
    // 0x26cb28: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x26cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x26cb2c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26cb2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26cb30: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x26cb30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x26cb34: 0x0  nop
    ctx->pc = 0x26cb34u;
    // NOP
    // 0x26cb38: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x26cb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x26cb3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x26cb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_26cb40:
    // 0x26cb40: 0x3e00008  jr          $ra
    ctx->pc = 0x26CB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB40u;
        // 0x26cb44: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CB48u;
    // 0x26cb48: 0x0  nop
    ctx->pc = 0x26cb48u;
    // NOP
    // 0x26cb4c: 0x0  nop
    ctx->pc = 0x26cb4cu;
    // NOP
    // 0x26cb50: 0x3e00008  jr          $ra
    ctx->pc = 0x26CB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB50u;
        // 0x26cb54: 0xa0850003  sb          $a1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CB58u;
    // 0x26cb58: 0x0  nop
    ctx->pc = 0x26cb58u;
    // NOP
    // 0x26cb5c: 0x0  nop
    ctx->pc = 0x26cb5cu;
    // NOP
    ctx->pc = 0x26cb60u;
}
