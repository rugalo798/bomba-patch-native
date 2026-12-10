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

// Function: sub_0016C848
// Address: 0x16c848 - 0x16c9e8
void sub_0016C848_0x16c848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C848_0x16c848");
#endif

    switch (ctx->pc) {
        case 0x16c8b0u: goto label_16c8b0;
        case 0x16c950u: goto label_16c950;
        default: break;
    }

    ctx->pc = 0x16c848u;

    // 0x16c848: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16c848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x16c84c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16c84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x16c850: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16c850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c854: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x16c854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x16c858: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16c858u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c85c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x16c85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x16c860: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x16c860u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c864: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x16c864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x16c868: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x16c868u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c86c: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x16c86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x16c870: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x16c870u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c874: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16c874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16c878: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16c878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16c87c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x16c87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x16c880: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x16c880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x16c884: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x16c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x16c888: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x16c888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x16c88c: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x16c88cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16c890: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x16C890u;
    {
        const bool branch_taken_0x16c890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C890u;
        // 0x16c894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c890) {
            ctx->pc = 0x16C988u;
            goto label_16c988;
        }
    }
    ctx->pc = 0x16C898u;
    // 0x16c898: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x16c898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x16c89c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16c89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c8a0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x16c8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x16c8a4: 0x2417000a  addiu       $s7, $zero, 0xA
    ctx->pc = 0x16c8a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16c8a8: 0x2416000d  addiu       $s6, $zero, 0xD
    ctx->pc = 0x16c8a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16c8ac: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x16c8acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_16c8b0:
    // 0x16c8b0: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x16c8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x16c8b4: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C8B4u;
    {
        const bool branch_taken_0x16c8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x16C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8B4u;
        // 0x16c8b8: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c8b4) {
            ctx->pc = 0x16C8C8u;
            goto label_16c8c8;
        }
    }
    ctx->pc = 0x16C8BCu;
    // 0x16c8bc: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x16c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16c8c0: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x16c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16c8c4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x16c8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_16c8c8:
    // 0x16c8c8: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x16c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x16c8cc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x16c8ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x16c8d0: 0x50570006  beql        $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x16C8D0u;
    {
        const bool branch_taken_0x16c8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x16c8d0) {
            ctx->pc = 0x16C8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C8D0u;
            // 0x16c8d4: 0x80820001  lb          $v0, 0x1($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C8ECu;
            goto label_16c8ec;
        }
    }
    ctx->pc = 0x16C8D8u;
    // 0x16c8d8: 0x50560004  beql        $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C8D8u;
    {
        const bool branch_taken_0x16c8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x16c8d8) {
            ctx->pc = 0x16C8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C8D8u;
            // 0x16c8dc: 0x80820001  lb          $v0, 0x1($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C8ECu;
            goto label_16c8ec;
        }
    }
    ctx->pc = 0x16C8E0u;
    // 0x16c8e0: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x16C8E0u;
    {
        const bool branch_taken_0x16c8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8E0u;
        // 0x16c8e4: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c8e0) {
            ctx->pc = 0x16C970u;
            goto label_16c970;
        }
    }
    ctx->pc = 0x16C8E8u;
    // 0x16c8e8: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x16c8e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_16c8ec:
    // 0x16c8ec: 0x50570006  beql        $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x16C8ECu;
    {
        const bool branch_taken_0x16c8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x16c8ec) {
            ctx->pc = 0x16C8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C8ECu;
            // 0x16c8f0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C908u;
            goto label_16c908;
        }
    }
    ctx->pc = 0x16C8F4u;
    // 0x16c8f4: 0x50560004  beql        $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C8F4u;
    {
        const bool branch_taken_0x16c8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x16c8f4) {
            ctx->pc = 0x16C8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C8F4u;
            // 0x16c8f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C908u;
            goto label_16c908;
        }
    }
    ctx->pc = 0x16C8FCu;
    // 0x16c8fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C8FCu;
    {
        const bool branch_taken_0x16c8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8FCu;
        // 0x16c900: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c8fc) {
            ctx->pc = 0x16C910u;
            goto label_16c910;
        }
    }
    ctx->pc = 0x16C904u;
    // 0x16c904: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x16c904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_16c908:
    // 0x16c908: 0x2722021  addu        $a0, $s3, $s2
    ctx->pc = 0x16c908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x16c90c: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x16c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_16c910:
    // 0x16c910: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x16c910u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16c914: 0x10770003  beq         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C914u;
    {
        const bool branch_taken_0x16c914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x16C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C914u;
        // 0x16c918: 0x2458823  subu        $s1, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c914) {
            ctx->pc = 0x16C924u;
            goto label_16c924;
        }
    }
    ctx->pc = 0x16C91Cu;
    // 0x16c91c: 0x54760003  bnel        $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C91Cu;
    {
        const bool branch_taken_0x16c91c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x16c91c) {
            ctx->pc = 0x16C920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C91Cu;
            // 0x16c920: 0x3d41018  mult        $v0, $fp, $s4 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C92Cu;
            goto label_16c92c;
        }
    }
    ctx->pc = 0x16C924u;
label_16c924:
    // 0x16c924: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x16c924u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x16c928: 0x3d41018  mult        $v0, $fp, $s4
    ctx->pc = 0x16c928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c92c:
    // 0x16c92c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x16c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16c930: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16c930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c934: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x16c934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x16c938: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x16c938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x16c93c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c940: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x16c940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x16c944: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x16c944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x16c948: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x16C948u;
    SET_GPR_U32(ctx, 31, 0x16C950u);
    ctx->pc = 0x16C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C948u;
    // 0x16c94c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x16C948u, 0x16C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C950u;
label_16c950:
    // 0x16c950: 0x2113021  addu        $a2, $s0, $s1
    ctx->pc = 0x16c950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x16c954: 0x80c2ffff  lb          $v0, -0x1($a2)
    ctx->pc = 0x16c954u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294967295)));
    // 0x16c958: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16C958u;
    {
        const bool branch_taken_0x16c958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c958) {
            ctx->pc = 0x16C95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C958u;
            // 0x16c95c: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C960u;
            goto label_16c960;
        }
    }
    ctx->pc = 0x16C960u;
label_16c960:
    // 0x16c960: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x16c960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x16c964: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x16c964u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x16c968: 0x12950007  beq         $s4, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C968u;
    {
        const bool branch_taken_0x16c968 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 21));
        ctx->pc = 0x16C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C968u;
        // 0x16c96c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c968) {
            ctx->pc = 0x16C988u;
            goto label_16c988;
        }
    }
    ctx->pc = 0x16C970u;
label_16c970:
    // 0x16c970: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x16c970u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c974: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x16c974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x16c978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c97c: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x16c97cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16c980: 0x5460ffcb  bnel        $v1, $zero, . + 4 + (-0x35 << 2)
    ctx->pc = 0x16C980u;
    {
        const bool branch_taken_0x16c980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c980) {
            ctx->pc = 0x16C984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C980u;
            // 0x16c984: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c8b0;
        }
    }
    ctx->pc = 0x16C988u;
label_16c988:
    // 0x16c988: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16c988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16c98c: 0x24429f40  addiu       $v0, $v0, -0x60C0
    ctx->pc = 0x16c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942528));
    // 0x16c990: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16c990u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x369F40u));
    // 0x16c994: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C994u;
    {
        const bool branch_taken_0x16c994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c994) {
            ctx->pc = 0x16C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C994u;
            // 0x16c998: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C9B4u;
            goto label_16c9b4;
        }
    }
    ctx->pc = 0x16C99Cu;
    // 0x16c99c: 0xac5e000c  sw          $fp, 0xC($v0)
    ctx->pc = 0x16c99cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 30));
    // 0x16c9a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x16c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c9a4: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x16c9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x16c9a8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x16c9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x16c9ac: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x16c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x16c9b0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16c9b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16c9b4:
    // 0x16c9b4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16c9b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c9b8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16c9b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16c9bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16c9bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c9c0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x16c9c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16c9c4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x16c9c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16c9c8: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x16c9c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16c9cc: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x16c9ccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16c9d0: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x16c9d0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x16c9d4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x16c9d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16c9d8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x16c9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x16c9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x16C9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9DCu;
        // 0x16c9e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C9E4u;
    // 0x16c9e4: 0x0  nop
    ctx->pc = 0x16c9e4u;
    // NOP
    ctx->pc = 0x16c9e8u;
}
