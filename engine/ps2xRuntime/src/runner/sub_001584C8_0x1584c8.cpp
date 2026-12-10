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

// Function: sub_001584C8
// Address: 0x1584c8 - 0x158580
void sub_001584C8_0x1584c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001584C8_0x1584c8");
#endif

    switch (ctx->pc) {
        case 0x1584f4u: goto label_1584f4;
        case 0x158510u: goto label_158510;
        case 0x158528u: goto label_158528;
        case 0x158530u: goto label_158530;
        case 0x158540u: goto label_158540;
        case 0x158568u: goto label_158568;
        default: break;
    }

    ctx->pc = 0x1584c8u;

    // 0x1584c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1584c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1584cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1584ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1584d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1584d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1584d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1584d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1584d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1584d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1584dc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1584dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1584e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1584e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1584e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1584e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1584e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1584e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1584ec: 0xc055b26  jal         func_156C98
    ctx->pc = 0x1584ECu;
    SET_GPR_U32(ctx, 31, 0x1584F4u);
    ctx->pc = 0x1584F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1584ECu;
    // 0x1584f0: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x1584ECu, 0x1584F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1584F4u;
label_1584f4:
    // 0x1584f4: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1584F4u;
    {
        const bool branch_taken_0x1584f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1584F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1584F4u;
        // 0x1584f8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1584f4) {
            ctx->pc = 0x158568u;
            goto label_158568;
        }
    }
    ctx->pc = 0x1584FCu;
    // 0x1584fc: 0x82220001  lb          $v0, 0x1($s1)
    ctx->pc = 0x1584fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x158500: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x158500u;
    {
        const bool branch_taken_0x158500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158500) {
            ctx->pc = 0x158504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158500u;
            // 0x158504: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158514u;
            goto label_158514;
        }
    }
    ctx->pc = 0x158508u;
    // 0x158508: 0xc0562c6  jal         func_158B18
    ctx->pc = 0x158508u;
    SET_GPR_U32(ctx, 31, 0x158510u);
    ctx->pc = 0x15850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158508u;
    // 0x15850c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B18u, 0x158508u, 0x158510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158510u;
label_158510:
    // 0x158510: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x158510u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_158514:
    // 0x158514: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x158514u;
    {
        const bool branch_taken_0x158514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x158518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158514u;
        // 0x158518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158514) {
            ctx->pc = 0x158530u;
            goto label_158530;
        }
    }
    ctx->pc = 0x15851Cu;
    // 0x15851c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x15851cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x158520: 0xc0579f2  jal         func_15E7C8
    ctx->pc = 0x158520u;
    SET_GPR_U32(ctx, 31, 0x158528u);
    ctx->pc = 0x158524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158520u;
    // 0x158524: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7C8u, 0x158520u, 0x158528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158528u;
label_158528:
    // 0x158528: 0xc057950  jal         func_15E540
    ctx->pc = 0x158528u;
    SET_GPR_U32(ctx, 31, 0x158530u);
    ctx->pc = 0x15852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158528u;
    // 0x15852c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E540u, 0x158528u, 0x158530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158530u;
label_158530:
    // 0x158530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x158530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x158534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158538: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x158538u;
    SET_GPR_U32(ctx, 31, 0x158540u);
    ctx->pc = 0x15853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158538u;
    // 0x15853c: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x158538u, 0x158540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158540u;
label_158540:
    // 0x158540: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x158540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x158544: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x158544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158548: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158548u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15854c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15854cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158550: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158554: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158558: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x158558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15855c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15855cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158560: 0x8055b26  j           func_156C98
    ctx->pc = 0x158560u;
    ctx->pc = 0x158564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158560u;
    // 0x158564: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    sub_00156C98_0x156c98(rdram, ctx, runtime); return;
    ctx->pc = 0x158568u;
label_158568:
    // 0x158568: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158568u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15856c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15856cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158570: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158574: 0x3e00008  jr          $ra
    ctx->pc = 0x158574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158574u;
        // 0x158578: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15857Cu;
    // 0x15857c: 0x0  nop
    ctx->pc = 0x15857cu;
    // NOP
    ctx->pc = 0x158580u;
}
