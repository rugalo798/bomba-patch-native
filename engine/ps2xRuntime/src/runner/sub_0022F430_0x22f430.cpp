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

// Function: sub_0022F430
// Address: 0x22f430 - 0x22f660
void sub_0022F430_0x22f430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F430_0x22f430");
#endif

    switch (ctx->pc) {
        case 0x22f458u: goto label_22f458;
        case 0x22f464u: goto label_22f464;
        case 0x22f46cu: goto label_22f46c;
        case 0x22f498u: goto label_22f498;
        case 0x22f4a0u: goto label_22f4a0;
        case 0x22f4a8u: goto label_22f4a8;
        case 0x22f4bcu: goto label_22f4bc;
        case 0x22f4d0u: goto label_22f4d0;
        case 0x22f50cu: goto label_22f50c;
        case 0x22f514u: goto label_22f514;
        case 0x22f540u: goto label_22f540;
        case 0x22f55cu: goto label_22f55c;
        case 0x22f564u: goto label_22f564;
        case 0x22f5c0u: goto label_22f5c0;
        case 0x22f5c8u: goto label_22f5c8;
        case 0x22f5f4u: goto label_22f5f4;
        case 0x22f630u: goto label_22f630;
        case 0x22f650u: goto label_22f650;
        default: break;
    }

    ctx->pc = 0x22f430u;

    // 0x22f430: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22f430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22f434: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22f434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22f438: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22f438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22f43c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22f43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22f440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f444: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22f444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f448: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22f448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22f44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22f44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f450: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22F450u;
    SET_GPR_U32(ctx, 31, 0x22F458u);
    ctx->pc = 0x22F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F450u;
    // 0x22f454: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22F450u, 0x22F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F458u;
label_22f458:
    // 0x22f458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22f458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f45c: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22F45Cu;
    SET_GPR_U32(ctx, 31, 0x22F464u);
    ctx->pc = 0x22F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F45Cu;
    // 0x22f460: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22F45Cu, 0x22F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F464u;
label_22f464:
    // 0x22f464: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F464u;
    SET_GPR_U32(ctx, 31, 0x22F46Cu);
    ctx->pc = 0x22F468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F464u;
    // 0x22f468: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F464u, 0x22F46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F46Cu;
label_22f46c:
    // 0x22f46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f470: 0x50430017  beql        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x22F470u;
    {
        const bool branch_taken_0x22f470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f470) {
            ctx->pc = 0x22F474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F470u;
            // 0x22f474: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F4D0u;
            goto label_22f4d0;
        }
    }
    ctx->pc = 0x22F478u;
    // 0x22f478: 0x52600015  beql        $s3, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x22F478u;
    {
        const bool branch_taken_0x22f478 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f478) {
            ctx->pc = 0x22F47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F478u;
            // 0x22f47c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F4D0u;
            goto label_22f4d0;
        }
    }
    ctx->pc = 0x22F480u;
    // 0x22f480: 0x9262000b  lbu         $v0, 0xB($s3)
    ctx->pc = 0x22f480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
    // 0x22f484: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x22f484u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22f488: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x22f488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x22f48c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x22f48cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22f490: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F490u;
    {
        const bool branch_taken_0x22f490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f490) {
            ctx->pc = 0x22F494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F490u;
            // 0x22f494: 0x325200ff  andi        $s2, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F4A0u;
            goto label_22f4a0;
        }
    }
    ctx->pc = 0x22F498u;
label_22f498:
    // 0x22f498: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22F498u;
    {
        const bool branch_taken_0x22f498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F498u;
        // 0x22f49c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f498) {
            ctx->pc = 0x22F4D0u;
            goto label_22f4d0;
        }
    }
    ctx->pc = 0x22F4A0u;
label_22f4a0:
    // 0x22f4a0: 0xc088364  jal         func_220D90
    ctx->pc = 0x22F4A0u;
    SET_GPR_U32(ctx, 31, 0x22F4A8u);
    ctx->pc = 0x22F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4A0u;
    // 0x22f4a4: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22F4A0u, 0x22F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4A8u;
label_22f4a8:
    // 0x22f4a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22f4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f4ac: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F4ACu;
    {
        const bool branch_taken_0x22f4ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x22f4ac) {
            ctx->pc = 0x22F4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F4ACu;
            // 0x22f4b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F4BCu;
            goto label_22f4bc;
        }
    }
    ctx->pc = 0x22F4B4u;
    // 0x22f4b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22F4B4u;
    {
        const bool branch_taken_0x22f4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4B4u;
        // 0x22f4b8: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f4b4) {
            ctx->pc = 0x22F4D0u;
            goto label_22f4d0;
        }
    }
    ctx->pc = 0x22F4BCu;
label_22f4bc:
    // 0x22f4bc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x22f4bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22f4c0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x22F4C0u;
    {
        const bool branch_taken_0x22f4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f4c0) {
            ctx->pc = 0x22F4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f4a0;
        }
    }
    ctx->pc = 0x22F4C8u;
    // 0x22f4c8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x22F4C8u;
    {
        const bool branch_taken_0x22f4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f4c8) {
            ctx->pc = 0x22F498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f498;
        }
    }
    ctx->pc = 0x22F4D0u;
label_22f4d0:
    // 0x22f4d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22f4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22f4d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22f4d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22f4d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22f4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f4dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f4e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x22F4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4E4u;
        // 0x22f4e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F4ECu;
    // 0x22f4ec: 0x0  nop
    ctx->pc = 0x22f4ecu;
    // NOP
    // 0x22f4f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22f4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22f4f4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22f4f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22f4f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22f4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22f4fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f500: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22f500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f504: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22F504u;
    SET_GPR_U32(ctx, 31, 0x22F50Cu);
    ctx->pc = 0x22F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F504u;
    // 0x22f508: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22F504u, 0x22F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F50Cu;
label_22f50c:
    // 0x22f50c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F50Cu;
    SET_GPR_U32(ctx, 31, 0x22F514u);
    ctx->pc = 0x22F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F50Cu;
    // 0x22f510: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F50Cu, 0x22F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F514u;
label_22f514:
    // 0x22f514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f518: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22F518u;
    {
        const bool branch_taken_0x22f518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f518) {
            ctx->pc = 0x22F52Cu;
            goto label_22f52c;
        }
    }
    ctx->pc = 0x22F520u;
    // 0x22f520: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22F520u;
    {
        const bool branch_taken_0x22f520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f520) {
            ctx->pc = 0x22F52Cu;
            goto label_22f52c;
        }
    }
    ctx->pc = 0x22F528u;
    // 0x22f528: 0xa2110008  sb          $s1, 0x8($s0)
    ctx->pc = 0x22f528u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 17));
label_22f52c:
    // 0x22f52c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22f52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f530: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f534: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f538: 0x3e00008  jr          $ra
    ctx->pc = 0x22F538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F538u;
        // 0x22f53c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F540u;
label_22f540:
    // 0x22f540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22f540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22f544: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22f544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22f548: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22f548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22f54c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f550: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22f550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f554: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22F554u;
    SET_GPR_U32(ctx, 31, 0x22F55Cu);
    ctx->pc = 0x22F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F554u;
    // 0x22f558: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22F554u, 0x22F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F55Cu;
label_22f55c:
    // 0x22f55c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F55Cu;
    SET_GPR_U32(ctx, 31, 0x22F564u);
    ctx->pc = 0x22F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F55Cu;
    // 0x22f560: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F55Cu, 0x22F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F564u;
label_22f564:
    // 0x22f564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f568: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22F568u;
    {
        const bool branch_taken_0x22f568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f568) {
            ctx->pc = 0x22F580u;
            goto label_22f580;
        }
    }
    ctx->pc = 0x22F570u;
    // 0x22f570: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F570u;
    {
        const bool branch_taken_0x22f570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f570) {
            ctx->pc = 0x22F580u;
            goto label_22f580;
        }
    }
    ctx->pc = 0x22F578u;
    // 0x22f578: 0xa211000b  sb          $s1, 0xB($s0)
    ctx->pc = 0x22f578u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 17));
    // 0x22f57c: 0xa2110002  sb          $s1, 0x2($s0)
    ctx->pc = 0x22f57cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 17));
label_22f580:
    // 0x22f580: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22f580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f584: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f58c: 0x3e00008  jr          $ra
    ctx->pc = 0x22F58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F58Cu;
        // 0x22f590: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F594u;
    // 0x22f594: 0x0  nop
    ctx->pc = 0x22f594u;
    // NOP
    // 0x22f598: 0x0  nop
    ctx->pc = 0x22f598u;
    // NOP
    // 0x22f59c: 0x0  nop
    ctx->pc = 0x22f59cu;
    // NOP
    // 0x22f5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22f5a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22f5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22f5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22f5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22f5ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f5b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22f5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22f5b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5b8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22F5B8u;
    SET_GPR_U32(ctx, 31, 0x22F5C0u);
    ctx->pc = 0x22F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F5B8u;
    // 0x22f5bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22F5B8u, 0x22F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5C0u;
label_22f5c0:
    // 0x22f5c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F5C0u;
    SET_GPR_U32(ctx, 31, 0x22F5C8u);
    ctx->pc = 0x22F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F5C0u;
    // 0x22f5c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F5C0u, 0x22F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5C8u;
label_22f5c8:
    // 0x22f5c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f5cc: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22F5CCu;
    {
        const bool branch_taken_0x22f5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f5cc) {
            ctx->pc = 0x22F5FCu;
            goto label_22f5fc;
        }
    }
    ctx->pc = 0x22F5D4u;
    // 0x22f5d4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22F5D4u;
    {
        const bool branch_taken_0x22f5d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f5d4) {
            ctx->pc = 0x22F5FCu;
            goto label_22f5fc;
        }
    }
    ctx->pc = 0x22F5DCu;
    // 0x22f5dc: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x22f5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22f5e0: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x22f5e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x22f5e4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F5E4u;
    {
        const bool branch_taken_0x22f5e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f5e4) {
            ctx->pc = 0x22F5F4u;
            goto label_22f5f4;
        }
    }
    ctx->pc = 0x22F5ECu;
    // 0x22f5ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22F5ECu;
    {
        const bool branch_taken_0x22f5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5ECu;
        // 0x22f5f0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f5ec) {
            ctx->pc = 0x22F600u;
            goto label_22f600;
        }
    }
    ctx->pc = 0x22F5F4u;
label_22f5f4:
    // 0x22f5f4: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x22f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x22f5f8: 0xa0714616  sb          $s1, 0x4616($v1)
    ctx->pc = 0x22f5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17942), (uint8_t)GPR_U32(ctx, 17));
label_22f5fc:
    // 0x22f5fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22f5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22f600:
    // 0x22f600: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22f600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f604: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f608: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f60c: 0x3e00008  jr          $ra
    ctx->pc = 0x22F60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F60Cu;
        // 0x22f610: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F614u;
    // 0x22f614: 0x0  nop
    ctx->pc = 0x22f614u;
    // NOP
    // 0x22f618: 0x0  nop
    ctx->pc = 0x22f618u;
    // NOP
    // 0x22f61c: 0x0  nop
    ctx->pc = 0x22f61cu;
    // NOP
    // 0x22f620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22f624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22f624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22f628: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F628u;
    SET_GPR_U32(ctx, 31, 0x22F630u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F628u, 0x22F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F630u;
label_22f630:
    // 0x22f630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f634: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22F634u;
    {
        const bool branch_taken_0x22f634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f634) {
            ctx->pc = 0x22F650u;
            goto label_22f650;
        }
    }
    ctx->pc = 0x22F63Cu;
    // 0x22f63c: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x22f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x22f640: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f644: 0x2406655c  addiu       $a2, $zero, 0x655C
    ctx->pc = 0x22f644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25948));
    // 0x22f648: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x22F648u;
    SET_GPR_U32(ctx, 31, 0x22F650u);
    ctx->pc = 0x22F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F648u;
    // 0x22f64c: 0x24447980  addiu       $a0, $v0, 0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x22F648u, 0x22F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F650u;
label_22f650:
    // 0x22f650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22f650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f654: 0x3e00008  jr          $ra
    ctx->pc = 0x22F654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F654u;
        // 0x22f658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F65Cu;
    // 0x22f65c: 0x0  nop
    ctx->pc = 0x22f65cu;
    // NOP
    ctx->pc = 0x22f660u;
}
