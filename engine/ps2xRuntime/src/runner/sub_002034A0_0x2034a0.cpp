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

// Function: sub_002034A0
// Address: 0x2034a0 - 0x2036a0
void sub_002034A0_0x2034a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002034A0_0x2034a0");
#endif

    switch (ctx->pc) {
        case 0x2034c4u: goto label_2034c4;
        case 0x2034e8u: goto label_2034e8;
        case 0x203518u: goto label_203518;
        case 0x203534u: goto label_203534;
        case 0x20357cu: goto label_20357c;
        case 0x203584u: goto label_203584;
        case 0x203590u: goto label_203590;
        case 0x2035a0u: goto label_2035a0;
        case 0x2035c4u: goto label_2035c4;
        case 0x2035e8u: goto label_2035e8;
        case 0x203618u: goto label_203618;
        case 0x203634u: goto label_203634;
        case 0x20367cu: goto label_20367c;
        case 0x203684u: goto label_203684;
        case 0x203690u: goto label_203690;
        default: break;
    }

    ctx->pc = 0x2034a0u;

    // 0x2034a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2034a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2034a4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x2034a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2034a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2034ac: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2034acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x2034b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2034b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2034b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2034b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2034b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034bc: 0x24635f40  addiu       $v1, $v1, 0x5F40
    ctx->pc = 0x2034bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24384));
    // 0x2034c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2034c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2034c4:
    // 0x2034c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2034c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2034c8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2034C8u;
    {
        const bool branch_taken_0x2034c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2034c8) {
            ctx->pc = 0x2034E8u;
            goto label_2034e8;
        }
    }
    ctx->pc = 0x2034D0u;
    // 0x2034d0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x2034d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x2034d4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2034d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2034d8: 0x24425f44  addiu       $v0, $v0, 0x5F44
    ctx->pc = 0x2034d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24388));
    // 0x2034dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2034dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2034e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2034E0u;
    {
        const bool branch_taken_0x2034e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2034E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2034E0u;
        // 0x2034e4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2034e0) {
            ctx->pc = 0x2034F8u;
            goto label_2034f8;
        }
    }
    ctx->pc = 0x2034E8u;
label_2034e8:
    // 0x2034e8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2034e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2034ec: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x2034ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2034f0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2034F0u;
    {
        const bool branch_taken_0x2034f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2034F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2034F0u;
        // 0x2034f4: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2034f0) {
            ctx->pc = 0x2034C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2034c4;
        }
    }
    ctx->pc = 0x2034F8u;
label_2034f8:
    // 0x2034f8: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2034F8u;
    {
        const bool branch_taken_0x2034f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2034f8) {
            ctx->pc = 0x203534u;
            goto label_203534;
        }
    }
    ctx->pc = 0x203500u;
    // 0x203500: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203504: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x203504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x203508: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203508u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x20350c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x20350cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203510: 0xc096b2c  jal         func_25ACB0
    ctx->pc = 0x203510u;
    SET_GPR_U32(ctx, 31, 0x203518u);
    ctx->pc = 0x203514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203510u;
    // 0x203514: 0x24c67440  addiu       $a2, $a2, 0x7440 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ACB0u, 0x203510u, 0x203518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203518u;
label_203518:
    // 0x203518: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x203518u;
    {
        const bool branch_taken_0x203518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x203518) {
            ctx->pc = 0x203590u;
            goto label_203590;
        }
    }
    ctx->pc = 0x203520u;
    // 0x203520: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203524: 0x24637440  addiu       $v1, $v1, 0x7440
    ctx->pc = 0x203524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29760));
    // 0x203528: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x203528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x20352c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x20352Cu;
    {
        const bool branch_taken_0x20352c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20352Cu;
        // 0x203530: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20352c) {
            ctx->pc = 0x203594u;
            goto label_203594;
        }
    }
    ctx->pc = 0x203534u;
label_203534:
    // 0x203534: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203538: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x203538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x20353c: 0x8c477450  lw          $a3, 0x7450($v0)
    ctx->pc = 0x20353cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29776)));
    // 0x203540: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x203540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x203544: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x203544u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x203548: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20354c: 0x24427458  addiu       $v0, $v0, 0x7458
    ctx->pc = 0x20354cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29784));
    // 0x203550: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x203550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x203554: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203558: 0x24427454  addiu       $v0, $v0, 0x7454
    ctx->pc = 0x203558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29780));
    // 0x20355c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20355cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x203560: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x203560u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x203564: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x203564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x203568: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x203568u;
    {
        const bool branch_taken_0x203568 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203568u;
        // 0x20356c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203568) {
            ctx->pc = 0x203584u;
            goto label_203584;
        }
    }
    ctx->pc = 0x203570u;
    // 0x203570: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x203570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203574: 0xc0806e8  jal         func_201BA0
    ctx->pc = 0x203574u;
    SET_GPR_U32(ctx, 31, 0x20357Cu);
    ctx->pc = 0x203578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203574u;
    // 0x203578: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201BA0u, 0x203574u, 0x20357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20357Cu;
label_20357c:
    // 0x20357c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20357Cu;
    {
        const bool branch_taken_0x20357c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20357c) {
            ctx->pc = 0x203590u;
            goto label_203590;
        }
    }
    ctx->pc = 0x203584u;
label_203584:
    // 0x203584: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x203584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203588: 0xc080770  jal         func_201DC0
    ctx->pc = 0x203588u;
    SET_GPR_U32(ctx, 31, 0x203590u);
    ctx->pc = 0x20358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203588u;
    // 0x20358c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201DC0u, 0x203588u, 0x203590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203590u;
label_203590:
    // 0x203590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x203590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_203594:
    // 0x203594: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203598: 0x3e00008  jr          $ra
    ctx->pc = 0x203598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203598u;
        // 0x20359c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2035A0u;
label_2035a0:
    // 0x2035a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2035a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2035a4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x2035a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2035a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2035a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2035ac: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2035acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x2035b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2035b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2035b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2035b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2035b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2035b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2035bc: 0x24635f40  addiu       $v1, $v1, 0x5F40
    ctx->pc = 0x2035bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24384));
    // 0x2035c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2035c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2035c4:
    // 0x2035c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2035c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2035c8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2035C8u;
    {
        const bool branch_taken_0x2035c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2035c8) {
            ctx->pc = 0x2035E8u;
            goto label_2035e8;
        }
    }
    ctx->pc = 0x2035D0u;
    // 0x2035d0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x2035d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x2035d4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2035d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2035d8: 0x24425f44  addiu       $v0, $v0, 0x5F44
    ctx->pc = 0x2035d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24388));
    // 0x2035dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2035dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2035e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2035E0u;
    {
        const bool branch_taken_0x2035e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2035E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035E0u;
        // 0x2035e4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2035e0) {
            ctx->pc = 0x2035F8u;
            goto label_2035f8;
        }
    }
    ctx->pc = 0x2035E8u;
label_2035e8:
    // 0x2035e8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2035e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2035ec: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x2035ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2035f0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2035F0u;
    {
        const bool branch_taken_0x2035f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2035F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035F0u;
        // 0x2035f4: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2035f0) {
            ctx->pc = 0x2035C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2035c4;
        }
    }
    ctx->pc = 0x2035F8u;
label_2035f8:
    // 0x2035f8: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2035F8u;
    {
        const bool branch_taken_0x2035f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2035f8) {
            ctx->pc = 0x203634u;
            goto label_203634;
        }
    }
    ctx->pc = 0x203600u;
    // 0x203600: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203604: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x203604u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x203608: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203608u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x20360c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x20360cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203610: 0xc096b54  jal         func_25AD50
    ctx->pc = 0x203610u;
    SET_GPR_U32(ctx, 31, 0x203618u);
    ctx->pc = 0x203614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203610u;
    // 0x203614: 0x24c67410  addiu       $a2, $a2, 0x7410 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AD50u, 0x203610u, 0x203618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203618u;
label_203618:
    // 0x203618: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x203618u;
    {
        const bool branch_taken_0x203618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x203618) {
            ctx->pc = 0x203690u;
            goto label_203690;
        }
    }
    ctx->pc = 0x203620u;
    // 0x203620: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203624: 0x24637410  addiu       $v1, $v1, 0x7410
    ctx->pc = 0x203624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29712));
    // 0x203628: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x203628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x20362c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x20362Cu;
    {
        const bool branch_taken_0x20362c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20362Cu;
        // 0x203630: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20362c) {
            ctx->pc = 0x203694u;
            goto label_203694;
        }
    }
    ctx->pc = 0x203634u;
label_203634:
    // 0x203634: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203638: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x203638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x20363c: 0x8c477450  lw          $a3, 0x7450($v0)
    ctx->pc = 0x20363cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29776)));
    // 0x203640: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x203640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x203644: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x203644u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x203648: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20364c: 0x24427458  addiu       $v0, $v0, 0x7458
    ctx->pc = 0x20364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29784));
    // 0x203650: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x203650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x203654: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203658: 0x24427454  addiu       $v0, $v0, 0x7454
    ctx->pc = 0x203658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29780));
    // 0x20365c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x203660: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x203660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x203664: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x203664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x203668: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x203668u;
    {
        const bool branch_taken_0x203668 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203668u;
        // 0x20366c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203668) {
            ctx->pc = 0x203684u;
            goto label_203684;
        }
    }
    ctx->pc = 0x203670u;
    // 0x203670: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x203670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203674: 0xc08070c  jal         func_201C30
    ctx->pc = 0x203674u;
    SET_GPR_U32(ctx, 31, 0x20367Cu);
    ctx->pc = 0x203678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203674u;
    // 0x203678: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201C30u, 0x203674u, 0x20367Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20367Cu;
label_20367c:
    // 0x20367c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20367Cu;
    {
        const bool branch_taken_0x20367c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20367c) {
            ctx->pc = 0x203690u;
            goto label_203690;
        }
    }
    ctx->pc = 0x203684u;
label_203684:
    // 0x203684: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x203684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203688: 0xc0807a0  jal         func_201E80
    ctx->pc = 0x203688u;
    SET_GPR_U32(ctx, 31, 0x203690u);
    ctx->pc = 0x20368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203688u;
    // 0x20368c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201E80u, 0x203688u, 0x203690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203690u;
label_203690:
    // 0x203690: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x203690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_203694:
    // 0x203694: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203698: 0x3e00008  jr          $ra
    ctx->pc = 0x203698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203698u;
        // 0x20369c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2036A0u;
}
