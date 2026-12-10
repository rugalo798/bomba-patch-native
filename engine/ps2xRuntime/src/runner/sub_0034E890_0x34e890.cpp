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

// Function: sub_0034E890
// Address: 0x34e890 - 0x34eb70
void sub_0034E890_0x34e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E890_0x34e890");
#endif

    switch (ctx->pc) {
        case 0x34e8b4u: goto label_34e8b4;
        case 0x34e8bcu: goto label_34e8bc;
        case 0x34e900u: goto label_34e900;
        case 0x34e948u: goto label_34e948;
        case 0x34e950u: goto label_34e950;
        case 0x34e968u: goto label_34e968;
        case 0x34e980u: goto label_34e980;
        case 0x34e98cu: goto label_34e98c;
        case 0x34e9b0u: goto label_34e9b0;
        case 0x34e9b4u: goto label_34e9b4;
        case 0x34e9c0u: goto label_34e9c0;
        case 0x34e9d0u: goto label_34e9d0;
        case 0x34e9e8u: goto label_34e9e8;
        case 0x34e9f8u: goto label_34e9f8;
        case 0x34ea00u: goto label_34ea00;
        case 0x34ea50u: goto label_34ea50;
        case 0x34ea98u: goto label_34ea98;
        case 0x34eaa0u: goto label_34eaa0;
        case 0x34eab8u: goto label_34eab8;
        case 0x34ead0u: goto label_34ead0;
        case 0x34eaecu: goto label_34eaec;
        case 0x34eb08u: goto label_34eb08;
        case 0x34eb20u: goto label_34eb20;
        case 0x34eb34u: goto label_34eb34;
        case 0x34eb50u: goto label_34eb50;
        case 0x34eb58u: goto label_34eb58;
        default: break;
    }

    ctx->pc = 0x34e890u;

    // 0x34e890: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x34e894: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34e894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34e898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34e898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34e89c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34e89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34e8a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34e8a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e8a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34e8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e8a8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x34e8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x34e8ac: 0xc0ad944  jal         func_2B6510
    ctx->pc = 0x34E8ACu;
    SET_GPR_U32(ctx, 31, 0x34E8B4u);
    ctx->pc = 0x34E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E8ACu;
    // 0x34e8b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6510u, 0x34E8ACu, 0x34E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E8B4u;
label_34e8b4:
    // 0x34e8b4: 0x56000052  bnel        $s0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x34E8B4u;
    {
        const bool branch_taken_0x34e8b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e8b4) {
            ctx->pc = 0x34E8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E8B4u;
            // 0x34e8b8: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34EA00u;
            goto label_34ea00;
        }
    }
    ctx->pc = 0x34E8BCu;
label_34e8bc:
    // 0x34e8bc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x34e8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34e8c0: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x34E8C0u;
    {
        const bool branch_taken_0x34e8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e8c0) {
            ctx->pc = 0x34E9F8u;
            goto label_34e9f8;
        }
    }
    ctx->pc = 0x34E8C8u;
    // 0x34e8c8: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x34e8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x34e8cc: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x34e8ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x34e8d0: 0x18600049  blez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x34E8D0u;
    {
        const bool branch_taken_0x34e8d0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x34e8d0) {
            ctx->pc = 0x34E9F8u;
            goto label_34e9f8;
        }
    }
    ctx->pc = 0x34E8D8u;
    // 0x34e8d8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x34e8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x34e8dc: 0x27a50039  addiu       $a1, $sp, 0x39
    ctx->pc = 0x34e8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 57));
    // 0x34e8e0: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x34e8e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34e8e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34e8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e8e8: 0x54830025  bnel        $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x34E8E8u;
    {
        const bool branch_taken_0x34e8e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x34e8e8) {
            ctx->pc = 0x34E8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E8E8u;
            // 0x34e8ec: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E980u;
            goto label_34e980;
        }
    }
    ctx->pc = 0x34E8F0u;
    // 0x34e8f0: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x34e8f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34e8f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34e8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e8f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x34e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34e8fc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x34e8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_34e900:
    // 0x34e900: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x34e900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x34e904: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x34e904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34e908: 0x24850014  addiu       $a1, $a0, 0x14
    ctx->pc = 0x34e908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x34e90c: 0x90840014  lbu         $a0, 0x14($a0)
    ctx->pc = 0x34e90cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x34e910: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x34E910u;
    {
        const bool branch_taken_0x34e910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34e910) {
            ctx->pc = 0x34E950u;
            goto label_34e950;
        }
    }
    ctx->pc = 0x34E918u;
    // 0x34e918: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x34e918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34e91c: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x34E91Cu;
    {
        const bool branch_taken_0x34e91c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34e91c) {
            ctx->pc = 0x34E930u;
            goto label_34e930;
        }
    }
    ctx->pc = 0x34E924u;
    // 0x34e924: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x34E924u;
    {
        const bool branch_taken_0x34e924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e924) {
            ctx->pc = 0x34E968u;
            goto label_34e968;
        }
    }
    ctx->pc = 0x34E92Cu;
    // 0x34e92c: 0x0  nop
    ctx->pc = 0x34e92cu;
    // NOP
label_34e930:
    // 0x34e930: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x34e930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x34e934: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x34e934u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34e938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e93c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x34e93cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34e940: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x34E940u;
    SET_GPR_U32(ctx, 31, 0x34E948u);
    ctx->pc = 0x34E944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E940u;
    // 0x34e944: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x34E940u, 0x34E948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E948u;
label_34e948:
    // 0x34e948: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34E948u;
    {
        const bool branch_taken_0x34e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e948) {
            ctx->pc = 0x34E968u;
            goto label_34e968;
        }
    }
    ctx->pc = 0x34E950u;
label_34e950:
    // 0x34e950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e954: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x34e954u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34e958: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e95c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x34e95cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34e960: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x34E960u;
    SET_GPR_U32(ctx, 31, 0x34E968u);
    ctx->pc = 0x34E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E960u;
    // 0x34e964: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x34E960u, 0x34E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E968u;
label_34e968:
    // 0x34e968: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34e968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34e96c: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x34e96cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x34e970: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x34E970u;
    {
        const bool branch_taken_0x34e970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e970) {
            ctx->pc = 0x34E900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e900;
        }
    }
    ctx->pc = 0x34E978u;
    // 0x34e978: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x34E978u;
    {
        const bool branch_taken_0x34e978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e978) {
            ctx->pc = 0x34E9F8u;
            goto label_34e9f8;
        }
    }
    ctx->pc = 0x34E980u;
label_34e980:
    // 0x34e980: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e984: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x34e984u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x34e988: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x34e988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34e98c:
    // 0x34e98c: 0x2261821  addu        $v1, $s1, $a2
    ctx->pc = 0x34e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x34e990: 0x24650014  addiu       $a1, $v1, 0x14
    ctx->pc = 0x34e990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x34e994: 0x90630014  lbu         $v1, 0x14($v1)
    ctx->pc = 0x34e994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x34e998: 0x54640013  bnel        $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x34E998u;
    {
        const bool branch_taken_0x34e998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x34e998) {
            ctx->pc = 0x34E99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E998u;
            // 0x34e99c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E9E8u;
            goto label_34e9e8;
        }
    }
    ctx->pc = 0x34E9A0u;
    // 0x34e9a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34e9a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e9a8: 0xc0a0368  jal         func_280DA0
    ctx->pc = 0x34E9A8u;
    SET_GPR_U32(ctx, 31, 0x34E9B0u);
    ctx->pc = 0x34E9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E9A8u;
    // 0x34e9ac: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x280DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280DA0u, 0x34E9A8u, 0x34E9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E9B0u;
label_34e9b0:
    // 0x34e9b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34e9b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e9b4:
    // 0x34e9b4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x34e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x34e9b8: 0xc0a208c  jal         func_288230
    ctx->pc = 0x34E9B8u;
    SET_GPR_U32(ctx, 31, 0x34E9C0u);
    ctx->pc = 0x34E9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E9B8u;
    // 0x34e9bc: 0x90440014  lbu         $a0, 0x14($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x34E9B8u, 0x34E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E9C0u;
label_34e9c0:
    // 0x34e9c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x34e9c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34e9c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x34e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34e9c8: 0x1083005d  beq         $a0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x34E9C8u;
    {
        const bool branch_taken_0x34e9c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34e9c8) {
            ctx->pc = 0x34EB40u;
            goto label_34eb40;
        }
    }
    ctx->pc = 0x34E9D0u;
label_34e9d0:
    // 0x34e9d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34e9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34e9d4: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x34e9d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x34e9d8: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x34E9D8u;
    {
        const bool branch_taken_0x34e9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e9d8) {
            ctx->pc = 0x34E9B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e9b4;
        }
    }
    ctx->pc = 0x34E9E0u;
    // 0x34e9e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x34E9E0u;
    {
        const bool branch_taken_0x34e9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e9e0) {
            ctx->pc = 0x34E9F8u;
            goto label_34e9f8;
        }
    }
    ctx->pc = 0x34E9E8u;
label_34e9e8:
    // 0x34e9e8: 0x28c3000b  slti        $v1, $a2, 0xB
    ctx->pc = 0x34e9e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x34e9ec: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x34E9ECu;
    {
        const bool branch_taken_0x34e9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e9ec) {
            ctx->pc = 0x34E98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e98c;
        }
    }
    ctx->pc = 0x34E9F4u;
    // 0x34e9f4: 0x0  nop
    ctx->pc = 0x34e9f4u;
    // NOP
label_34e9f8:
    // 0x34e9f8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x34E9F8u;
    {
        const bool branch_taken_0x34e9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e9f8) {
            ctx->pc = 0x34EB58u;
            goto label_34eb58;
        }
    }
    ctx->pc = 0x34EA00u;
label_34ea00:
    // 0x34ea00: 0x81070000  lb          $a3, 0x0($t0)
    ctx->pc = 0x34ea00u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x34ea04: 0x14e0ffad  bnez        $a3, . + 4 + (-0x53 << 2)
    ctx->pc = 0x34EA04u;
    {
        const bool branch_taken_0x34ea04 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ea04) {
            ctx->pc = 0x34E8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e8bc;
        }
    }
    ctx->pc = 0x34EA0Cu;
    // 0x34ea0c: 0x27a60039  addiu       $a2, $sp, 0x39
    ctx->pc = 0x34ea0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 57));
    // 0x34ea10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34ea14: 0x80c50000  lb          $a1, 0x0($a2)
    ctx->pc = 0x34ea14u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34ea18: 0x10a3002d  beq         $a1, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x34EA18u;
    {
        const bool branch_taken_0x34ea18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ea18) {
            ctx->pc = 0x34EAD0u;
            goto label_34ead0;
        }
    }
    ctx->pc = 0x34EA20u;
    // 0x34ea20: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x34ea20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ea24: 0x10a4002a  beq         $a1, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x34EA24u;
    {
        const bool branch_taken_0x34ea24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x34ea24) {
            ctx->pc = 0x34EAD0u;
            goto label_34ead0;
        }
    }
    ctx->pc = 0x34EA2Cu;
    // 0x34ea2c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x34ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34ea30: 0x10a30027  beq         $a1, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x34EA30u;
    {
        const bool branch_taken_0x34ea30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ea30) {
            ctx->pc = 0x34EAD0u;
            goto label_34ead0;
        }
    }
    ctx->pc = 0x34EA38u;
    // 0x34ea38: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x34ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x34ea3c: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x34ea3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ea40: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x34ea40u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x34ea44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34ea44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ea48: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x34ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x34ea4c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x34ea4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_34ea50:
    // 0x34ea50: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x34ea50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x34ea54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34ea54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34ea58: 0x24850014  addiu       $a1, $a0, 0x14
    ctx->pc = 0x34ea58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x34ea5c: 0x90840014  lbu         $a0, 0x14($a0)
    ctx->pc = 0x34ea5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x34ea60: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x34EA60u;
    {
        const bool branch_taken_0x34ea60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ea60) {
            ctx->pc = 0x34EAA0u;
            goto label_34eaa0;
        }
    }
    ctx->pc = 0x34EA68u;
    // 0x34ea68: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x34ea68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x34ea6c: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x34EA6Cu;
    {
        const bool branch_taken_0x34ea6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ea6c) {
            ctx->pc = 0x34EA80u;
            goto label_34ea80;
        }
    }
    ctx->pc = 0x34EA74u;
    // 0x34ea74: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x34EA74u;
    {
        const bool branch_taken_0x34ea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ea74) {
            ctx->pc = 0x34EAB8u;
            goto label_34eab8;
        }
    }
    ctx->pc = 0x34EA7Cu;
    // 0x34ea7c: 0x0  nop
    ctx->pc = 0x34ea7cu;
    // NOP
label_34ea80:
    // 0x34ea80: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34ea84: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x34ea84u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34ea88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ea88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ea8c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x34ea8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34ea90: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x34EA90u;
    SET_GPR_U32(ctx, 31, 0x34EA98u);
    ctx->pc = 0x34EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA90u;
    // 0x34ea94: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x34EA90u, 0x34EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA98u;
label_34ea98:
    // 0x34ea98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34EA98u;
    {
        const bool branch_taken_0x34ea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ea98) {
            ctx->pc = 0x34EAB8u;
            goto label_34eab8;
        }
    }
    ctx->pc = 0x34EAA0u;
label_34eaa0:
    // 0x34eaa0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34eaa4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x34eaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34eaa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eaac: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x34eaacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34eab0: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x34EAB0u;
    SET_GPR_U32(ctx, 31, 0x34EAB8u);
    ctx->pc = 0x34EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EAB0u;
    // 0x34eab4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x34EAB0u, 0x34EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EAB8u;
label_34eab8:
    // 0x34eab8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34eab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34eabc: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x34eabcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x34eac0: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x34EAC0u;
    {
        const bool branch_taken_0x34eac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34eac0) {
            ctx->pc = 0x34EA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ea50;
        }
    }
    ctx->pc = 0x34EAC8u;
    // 0x34eac8: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x34EAC8u;
    {
        const bool branch_taken_0x34eac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34eac8) {
            ctx->pc = 0x34E9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e9f8;
        }
    }
    ctx->pc = 0x34EAD0u;
label_34ead0:
    // 0x34ead0: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x34ead0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x34ead4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34ead4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ead8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x34ead8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34eadc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x34eadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x34eae0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x34eae4: 0xa1040000  sb          $a0, 0x0($t0)
    ctx->pc = 0x34eae4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x34eae8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x34eae8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_34eaec:
    // 0x34eaec: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x34eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x34eaf0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x34eaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34eaf4: 0x24860014  addiu       $a2, $a0, 0x14
    ctx->pc = 0x34eaf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x34eaf8: 0x90840014  lbu         $a0, 0x14($a0)
    ctx->pc = 0x34eaf8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x34eafc: 0x50830008  beql        $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x34EAFCu;
    {
        const bool branch_taken_0x34eafc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34eafc) {
            ctx->pc = 0x34EB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34EAFCu;
            // 0x34eb00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34EB20u;
            goto label_34eb20;
        }
    }
    ctx->pc = 0x34EB04u;
    // 0x34eb04: 0x0  nop
    ctx->pc = 0x34eb04u;
    // NOP
label_34eb08:
    // 0x34eb08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34eb08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34eb0c: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x34eb0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x34eb10: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x34EB10u;
    {
        const bool branch_taken_0x34eb10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34eb10) {
            ctx->pc = 0x34EAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34eaec;
        }
    }
    ctx->pc = 0x34EB18u;
    // 0x34eb18: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x34EB18u;
    {
        const bool branch_taken_0x34eb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34eb18) {
            ctx->pc = 0x34E9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e9f8;
        }
    }
    ctx->pc = 0x34EB20u;
label_34eb20:
    // 0x34eb20: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x34eb20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34eb24: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x34eb24u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34eb28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34eb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eb2c: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x34EB2Cu;
    SET_GPR_U32(ctx, 31, 0x34EB34u);
    ctx->pc = 0x34EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB2Cu;
    // 0x34eb30: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x34EB2Cu, 0x34EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB34u;
label_34eb34:
    // 0x34eb34: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x34EB34u;
    {
        const bool branch_taken_0x34eb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34eb34) {
            ctx->pc = 0x34EB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34eb08;
        }
    }
    ctx->pc = 0x34EB3Cu;
    // 0x34eb3c: 0x0  nop
    ctx->pc = 0x34eb3cu;
    // NOP
label_34eb40:
    // 0x34eb40: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x34eb40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34eb44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34eb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eb48: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x34EB48u;
    SET_GPR_U32(ctx, 31, 0x34EB50u);
    ctx->pc = 0x34EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB48u;
    // 0x34eb4c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x34EB48u, 0x34EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB50u;
label_34eb50:
    // 0x34eb50: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x34EB50u;
    {
        const bool branch_taken_0x34eb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34eb50) {
            ctx->pc = 0x34E9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e9d0;
        }
    }
    ctx->pc = 0x34EB58u;
label_34eb58:
    // 0x34eb58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34eb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34eb5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34eb5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34eb60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34eb60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34eb64: 0x3e00008  jr          $ra
    ctx->pc = 0x34EB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB64u;
        // 0x34eb68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EB6Cu;
    // 0x34eb6c: 0x0  nop
    ctx->pc = 0x34eb6cu;
    // NOP
    ctx->pc = 0x34eb70u;
}
