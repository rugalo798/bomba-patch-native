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

// Function: sub_0013E890
// Address: 0x13e890 - 0x13e9d0
void sub_0013E890_0x13e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E890_0x13e890");
#endif

    switch (ctx->pc) {
        case 0x13e8e8u: goto label_13e8e8;
        case 0x13e8f0u: goto label_13e8f0;
        case 0x13e914u: goto label_13e914;
        case 0x13e91cu: goto label_13e91c;
        case 0x13e924u: goto label_13e924;
        case 0x13e930u: goto label_13e930;
        case 0x13e938u: goto label_13e938;
        case 0x13e944u: goto label_13e944;
        case 0x13e950u: goto label_13e950;
        case 0x13e968u: goto label_13e968;
        case 0x13e970u: goto label_13e970;
        case 0x13e978u: goto label_13e978;
        case 0x13e980u: goto label_13e980;
        case 0x13e99cu: goto label_13e99c;
        default: break;
    }

    ctx->pc = 0x13e890u;

    // 0x13e890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13e894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13e894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e898: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13e898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x13e89c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e8a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13e8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13e8a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13e8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13e8a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13e8ac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13e8acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e8b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13e8b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13e8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e8b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e8bc: 0xaf869b2c  sw          $a2, -0x64D4($gp)
    ctx->pc = 0x13e8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941484), GPR_U32(ctx, 6));
    // 0x13e8c0: 0xaf839b28  sw          $v1, -0x64D8($gp)
    ctx->pc = 0x13e8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941480), GPR_U32(ctx, 3));
    // 0x13e8c4: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x13e8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x13e8c8: 0x8c910020  lw          $s1, 0x20($a0)
    ctx->pc = 0x13e8c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x13e8cc: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x13e8ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x13e8d0: 0xaf829b20  sw          $v0, -0x64E0($gp)
    ctx->pc = 0x13e8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941472), GPR_U32(ctx, 2));
    // 0x13e8d4: 0xaf809b24  sw          $zero, -0x64DC($gp)
    ctx->pc = 0x13e8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941476), GPR_U32(ctx, 0));
    // 0x13e8d8: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x13e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13e8dc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x13e8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x13e8e0: 0xc04fe38  jal         func_13F8E0
    ctx->pc = 0x13E8E0u;
    SET_GPR_U32(ctx, 31, 0x13E8E8u);
    ctx->pc = 0x13E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E8E0u;
    // 0x13e8e4: 0xaf829b30  sw          $v0, -0x64D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E0u, 0x13E8E0u, 0x13E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8E8u;
label_13e8e8:
    // 0x13e8e8: 0xc04fe34  jal         func_13F8D0
    ctx->pc = 0x13E8E8u;
    SET_GPR_U32(ctx, 31, 0x13E8F0u);
    ctx->pc = 0x13F8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8D0u, 0x13E8E8u, 0x13E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8F0u;
label_13e8f0:
    // 0x13e8f0: 0x8f829b28  lw          $v0, -0x64D8($gp)
    ctx->pc = 0x13e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941480)));
    // 0x13e8f4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x13E8F4u;
    {
        const bool branch_taken_0x13e8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e8f4) {
            ctx->pc = 0x13E924u;
            goto label_13e924;
        }
    }
    ctx->pc = 0x13E8FCu;
    // 0x13e8fc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13e900: 0x9042da3c  lbu         $v0, -0x25C4($v0)
    ctx->pc = 0x13e900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA3Cu));
    // 0x13e904: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E904u;
    {
        const bool branch_taken_0x13e904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e904) {
            ctx->pc = 0x13E91Cu;
            goto label_13e91c;
        }
    }
    ctx->pc = 0x13E90Cu;
    // 0x13e90c: 0xc04fe14  jal         func_13F850
    ctx->pc = 0x13E90Cu;
    SET_GPR_U32(ctx, 31, 0x13E914u);
    ctx->pc = 0x13F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F850u, 0x13E90Cu, 0x13E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E914u;
label_13e914:
    // 0x13e914: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13E914u;
    {
        const bool branch_taken_0x13e914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E914u;
        // 0x13e918: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e914) {
            ctx->pc = 0x13E928u;
            goto label_13e928;
        }
    }
    ctx->pc = 0x13E91Cu;
label_13e91c:
    // 0x13e91c: 0xc04fda0  jal         func_13F680
    ctx->pc = 0x13E91Cu;
    SET_GPR_U32(ctx, 31, 0x13E924u);
    ctx->pc = 0x13F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F680u, 0x13E91Cu, 0x13E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E924u;
label_13e924:
    // 0x13e924: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x13e924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
label_13e928:
    // 0x13e928: 0xc04fd60  jal         func_13F580
    ctx->pc = 0x13E928u;
    SET_GPR_U32(ctx, 31, 0x13E930u);
    ctx->pc = 0x13F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F580u, 0x13E928u, 0x13E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E930u;
label_13e930:
    // 0x13e930: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x13E930u;
    {
        const bool branch_taken_0x13e930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E930u;
        // 0x13e934: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e930) {
            ctx->pc = 0x13E960u;
            goto label_13e960;
        }
    }
    ctx->pc = 0x13E938u;
label_13e938:
    // 0x13e938: 0x92050043  lbu         $a1, 0x43($s0)
    ctx->pc = 0x13e938u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 67)));
    // 0x13e93c: 0xc04f52c  jal         func_13D4B0
    ctx->pc = 0x13E93Cu;
    SET_GPR_U32(ctx, 31, 0x13E944u);
    ctx->pc = 0x13E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E93Cu;
    // 0x13e940: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4B0u, 0x13E93Cu, 0x13E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E944u;
label_13e944:
    // 0x13e944: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x13E944u;
    {
        const bool branch_taken_0x13e944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e944) {
            ctx->pc = 0x13E948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E944u;
            // 0x13e948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E978u;
            goto label_13e978;
        }
    }
    ctx->pc = 0x13E94Cu;
    // 0x13e94c: 0x0  nop
    ctx->pc = 0x13e94cu;
    // NOP
label_13e950:
    // 0x13e950: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x13e950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13e954: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x13e954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x13e958: 0x1620fff7  bnez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13E958u;
    {
        const bool branch_taken_0x13e958 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E958u;
        // 0x13e95c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e958) {
            ctx->pc = 0x13E938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e938;
        }
    }
    ctx->pc = 0x13E960u;
label_13e960:
    // 0x13e960: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x13E960u;
    SET_GPR_U32(ctx, 31, 0x13E968u);
    ctx->pc = 0x13E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E960u;
    // 0x13e964: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x13E960u, 0x13E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E968u;
label_13e968:
    // 0x13e968: 0xc04ff40  jal         func_13FD00
    ctx->pc = 0x13E968u;
    SET_GPR_U32(ctx, 31, 0x13E970u);
    ctx->pc = 0x13E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E968u;
    // 0x13e96c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD00u, 0x13E968u, 0x13E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E970u;
label_13e970:
    // 0x13e970: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13E970u;
    {
        const bool branch_taken_0x13e970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e970) {
            ctx->pc = 0x13E9A8u;
            goto label_13e9a8;
        }
    }
    ctx->pc = 0x13E978u;
label_13e978:
    // 0x13e978: 0xc04f544  jal         func_13D510
    ctx->pc = 0x13E978u;
    SET_GPR_U32(ctx, 31, 0x13E980u);
    ctx->pc = 0x13D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D510u, 0x13E978u, 0x13E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E980u;
label_13e980:
    // 0x13e980: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x13E980u;
    {
        const bool branch_taken_0x13e980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e980) {
            ctx->pc = 0x13E950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e950;
        }
    }
    ctx->pc = 0x13E988u;
    // 0x13e988: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x13e988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e98c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13e98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e990: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13e990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e994: 0xc04fa8c  jal         func_13EA30
    ctx->pc = 0x13E994u;
    SET_GPR_U32(ctx, 31, 0x13E99Cu);
    ctx->pc = 0x13E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E994u;
    // 0x13e998: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA30u, 0x13E994u, 0x13E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E99Cu;
label_13e99c:
    // 0x13e99c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x13E99Cu;
    {
        const bool branch_taken_0x13e99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E99Cu;
        // 0x13e9a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e99c) {
            ctx->pc = 0x13E950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e950;
        }
    }
    ctx->pc = 0x13E9A4u;
    // 0x13e9a4: 0x0  nop
    ctx->pc = 0x13e9a4u;
    // NOP
label_13e9a8:
    // 0x13e9a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13e9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13e9ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13e9acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13e9b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13e9b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13e9b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13e9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e9b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13e9b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e9bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x13E9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E9C0u;
        // 0x13e9c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E9C8u;
    // 0x13e9c8: 0x0  nop
    ctx->pc = 0x13e9c8u;
    // NOP
    // 0x13e9cc: 0x0  nop
    ctx->pc = 0x13e9ccu;
    // NOP
    ctx->pc = 0x13e9d0u;
}
