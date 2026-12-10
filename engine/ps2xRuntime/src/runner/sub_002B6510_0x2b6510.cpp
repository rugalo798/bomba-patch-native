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

// Function: sub_002B6510
// Address: 0x2b6510 - 0x2b65d0
void sub_002B6510_0x2b6510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6510_0x2b6510");
#endif

    switch (ctx->pc) {
        case 0x2b6530u: goto label_2b6530;
        case 0x2b6590u: goto label_2b6590;
        case 0x2b65a0u: goto label_2b65a0;
        default: break;
    }

    ctx->pc = 0x2b6510u;

    // 0x2b6510: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b6510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b6514: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b6514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b6518: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b6518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b651c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b651cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b6520: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b6520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b6524: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b6524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6528: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b6528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b652c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b652cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b6530:
    // 0x2b6530: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x2b6530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2b6534: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x2b6534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6538: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x2b6538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x2b653c: 0xa0600007  sb          $zero, 0x7($v1)
    ctx->pc = 0x2b653cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6540: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x2b6540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2b6544: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x2b6544u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6548: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x2b6548u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b654c: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x2b654cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6550: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x2b6550u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6554: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2B6554u;
    {
        const bool branch_taken_0x2b6554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6554u;
        // 0x2b6558: 0xa060000c  sb          $zero, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6554) {
            ctx->pc = 0x2B6530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6530;
        }
    }
    ctx->pc = 0x2B655Cu;
    // 0x2b655c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b655cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6560: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2b6560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b6564: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x2b6564u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6568: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b6568u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b656c: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x2b656cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6570: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2b6570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b6574: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x2b6574u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6578: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2b6578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2b657c: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x2b657cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6580: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2b6580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2b6584: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x2b6584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2b6588: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x2b6588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b658c: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x2b658cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
label_2b6590:
    // 0x2b6590: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2b6590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2b6594: 0x90450014  lbu         $a1, 0x14($v0)
    ctx->pc = 0x2b6594u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2b6598: 0xc0ad91c  jal         func_2B6470
    ctx->pc = 0x2B6598u;
    SET_GPR_U32(ctx, 31, 0x2B65A0u);
    ctx->pc = 0x2B659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6598u;
    // 0x2b659c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6470u, 0x2B6598u, 0x2B65A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B65A0u;
label_2b65a0:
    // 0x2b65a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b65a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b65a4: 0x2a43000b  slti        $v1, $s2, 0xB
    ctx->pc = 0x2b65a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b65a8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B65A8u;
    {
        const bool branch_taken_0x2b65a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b65a8) {
            ctx->pc = 0x2B6590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6590;
        }
    }
    ctx->pc = 0x2B65B0u;
    // 0x2b65b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b65b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b65b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b65b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b65b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b65b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b65bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b65bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b65c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B65C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B65C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B65C0u;
        // 0x2b65c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B65C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B65C8u;
    // 0x2b65c8: 0x0  nop
    ctx->pc = 0x2b65c8u;
    // NOP
    // 0x2b65cc: 0x0  nop
    ctx->pc = 0x2b65ccu;
    // NOP
    ctx->pc = 0x2b65d0u;
}
