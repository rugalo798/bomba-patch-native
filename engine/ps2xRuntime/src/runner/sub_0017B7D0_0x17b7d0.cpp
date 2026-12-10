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

// Function: sub_0017B7D0
// Address: 0x17b7d0 - 0x17b980
void sub_0017B7D0_0x17b7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B7D0_0x17b7d0");
#endif

    switch (ctx->pc) {
        case 0x17b814u: goto label_17b814;
        case 0x17b820u: goto label_17b820;
        case 0x17b86cu: goto label_17b86c;
        case 0x17b878u: goto label_17b878;
        case 0x17b8acu: goto label_17b8ac;
        case 0x17b8f0u: goto label_17b8f0;
        case 0x17b8fcu: goto label_17b8fc;
        case 0x17b92cu: goto label_17b92c;
        case 0x17b934u: goto label_17b934;
        case 0x17b940u: goto label_17b940;
        case 0x17b948u: goto label_17b948;
        default: break;
    }

    ctx->pc = 0x17b7d0u;

    // 0x17b7d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x17b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x17b7d4: 0x41403  sra         $v0, $a0, 16
    ctx->pc = 0x17b7d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 16));
    // 0x17b7d8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x17b7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x17b7dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x17b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x17b7e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x17b7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x17b7e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17b7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17b7e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17b7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17b7ec: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x17b7ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b7f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17b7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17b7f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x17b7f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b7f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17b7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17b7fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b800: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b804: 0x30510007  andi        $s1, $v0, 0x7
    ctx->pc = 0x17b804u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x17b808: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x17b808u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x17b80c: 0xc05eff4  jal         func_17BFD0
    ctx->pc = 0x17B80Cu;
    SET_GPR_U32(ctx, 31, 0x17B814u);
    ctx->pc = 0x17B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B80Cu;
    // 0x17b810: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BFD0u, 0x17B80Cu, 0x17B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B814u;
label_17b814:
    // 0x17b814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17b814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b818: 0xc05efe0  jal         func_17BF80
    ctx->pc = 0x17B818u;
    SET_GPR_U32(ctx, 31, 0x17B820u);
    ctx->pc = 0x17B81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B818u;
    // 0x17b81c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BF80u, 0x17B818u, 0x17B820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B820u;
label_17b820:
    // 0x17b820: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x17b820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x17b824: 0x1320c0  sll         $a0, $s3, 3
    ctx->pc = 0x17b824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x17b828: 0x24630200  addiu       $v1, $v1, 0x200
    ctx->pc = 0x17b828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 512));
    // 0x17b82c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17b82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b830: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x17b830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17b834: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17b834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b838: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x17b838u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17b83c: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x17B83Cu;
    {
        const bool branch_taken_0x17b83c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b83c) {
            ctx->pc = 0x17B948u;
            goto label_17b948;
        }
    }
    ctx->pc = 0x17B844u;
    // 0x17b844: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x17b844u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x17b848: 0x8e370004  lw          $s7, 0x4($s1)
    ctx->pc = 0x17b848u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17b84c: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x17B84Cu;
    {
        const bool branch_taken_0x17b84c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x17B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B84Cu;
        // 0x17b850: 0x8e560004  lw          $s6, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b84c) {
            ctx->pc = 0x17B878u;
            goto label_17b878;
        }
    }
    ctx->pc = 0x17B854u;
    // 0x17b854: 0x8f839b8c  lw          $v1, -0x6474($gp)
    ctx->pc = 0x17b854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941580)));
    // 0x17b858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17b858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b85c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B85Cu;
    {
        const bool branch_taken_0x17b85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b85c) {
            ctx->pc = 0x17B86Cu;
            goto label_17b86c;
        }
    }
    ctx->pc = 0x17B864u;
    // 0x17b864: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17B864u;
    {
        const bool branch_taken_0x17b864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B864u;
        // 0x17b868: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b864) {
            ctx->pc = 0x17B87Cu;
            goto label_17b87c;
        }
    }
    ctx->pc = 0x17B86Cu;
label_17b86c:
    // 0x17b86c: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x17b86cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x17b870: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17B870u;
    {
        const bool branch_taken_0x17b870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B870u;
        // 0x17b874: 0x24c6eba0  addiu       $a2, $a2, -0x1460 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b870) {
            ctx->pc = 0x17B87Cu;
            goto label_17b87c;
        }
    }
    ctx->pc = 0x17B878u;
label_17b878:
    // 0x17b878: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x17b878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_17b87c:
    // 0x17b87c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x17b87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17b880: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x17b880u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x17b884: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x17b884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x17b888: 0x8f858070  lw          $a1, -0x7F90($gp)
    ctx->pc = 0x17b888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934640)));
    // 0x17b88c: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x17b88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17b890: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x17b890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17b894: 0x8ce80004  lw          $t0, 0x4($a3)
    ctx->pc = 0x17b894u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x17b898: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17b898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17b89c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17b8a0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x17b8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17b8a4: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x17B8A4u;
    SET_GPR_U32(ctx, 31, 0x17B8ACu);
    ctx->pc = 0x17B8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B8A4u;
    // 0x17b8a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x17B8A4u, 0x17B8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8ACu;
label_17b8ac:
    // 0x17b8ac: 0x8f839b84  lw          $v1, -0x647C($gp)
    ctx->pc = 0x17b8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941572)));
    // 0x17b8b0: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x17B8B0u;
    {
        const bool branch_taken_0x17b8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b8b0) {
            ctx->pc = 0x17B934u;
            goto label_17b934;
        }
    }
    ctx->pc = 0x17B8B8u;
    // 0x17b8b8: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x17b8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x17b8bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17b8c0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x17b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17b8c4: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x17b8c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17b8c8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17B8C8u;
    {
        const bool branch_taken_0x17b8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b8c8) {
            ctx->pc = 0x17B934u;
            goto label_17b934;
        }
    }
    ctx->pc = 0x17B8D0u;
    // 0x17b8d0: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x17B8D0u;
    {
        const bool branch_taken_0x17b8d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b8d0) {
            ctx->pc = 0x17B8FCu;
            goto label_17b8fc;
        }
    }
    ctx->pc = 0x17B8D8u;
    // 0x17b8d8: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x17b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x17b8dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b8e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B8E0u;
    {
        const bool branch_taken_0x17b8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b8e0) {
            ctx->pc = 0x17B8F0u;
            goto label_17b8f0;
        }
    }
    ctx->pc = 0x17B8E8u;
    // 0x17b8e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17B8E8u;
    {
        const bool branch_taken_0x17b8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B8E8u;
        // 0x17b8ec: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b8e8) {
            ctx->pc = 0x17B900u;
            goto label_17b900;
        }
    }
    ctx->pc = 0x17B8F0u;
label_17b8f0:
    // 0x17b8f0: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x17b8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x17b8f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17B8F4u;
    {
        const bool branch_taken_0x17b8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B8F4u;
        // 0x17b8f8: 0x24c6eba0  addiu       $a2, $a2, -0x1460 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b8f4) {
            ctx->pc = 0x17B900u;
            goto label_17b900;
        }
    }
    ctx->pc = 0x17B8FCu;
label_17b8fc:
    // 0x17b8fc: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x17b8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_17b900:
    // 0x17b900: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x17b900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17b904: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x17b904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x17b908: 0x8f85806c  lw          $a1, -0x7F94($gp)
    ctx->pc = 0x17b908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934636)));
    // 0x17b90c: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x17b90cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17b910: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x17b910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17b914: 0x8ce80004  lw          $t0, 0x4($a3)
    ctx->pc = 0x17b914u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x17b918: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17b918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17b91c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17b91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17b920: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x17b920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17b924: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x17B924u;
    SET_GPR_U32(ctx, 31, 0x17B92Cu);
    ctx->pc = 0x17B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B924u;
    // 0x17b928: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x17B924u, 0x17B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B92Cu;
label_17b92c:
    // 0x17b92c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17B92Cu;
    {
        const bool branch_taken_0x17b92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B92Cu;
        // 0x17b930: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b92c) {
            ctx->pc = 0x17B94Cu;
            goto label_17b94c;
        }
    }
    ctx->pc = 0x17B934u;
label_17b934:
    // 0x17b934: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x17b934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b938: 0xc070482  jal         func_1C1208
    ctx->pc = 0x17B938u;
    SET_GPR_U32(ctx, 31, 0x17B940u);
    ctx->pc = 0x17B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B938u;
    // 0x17b93c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x17B938u, 0x17B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B940u;
label_17b940:
    // 0x17b940: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x17B940u;
    {
        const bool branch_taken_0x17b940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b940) {
            ctx->pc = 0x17B92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b92c;
        }
    }
    ctx->pc = 0x17B948u;
label_17b948:
    // 0x17b948: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x17b948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_17b94c:
    // 0x17b94c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x17b94cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17b950: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x17b950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17b954: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17b954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17b958: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17b958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17b95c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17b95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17b960: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17b960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b964: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b96c: 0x3e00008  jr          $ra
    ctx->pc = 0x17B96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B96Cu;
        // 0x17b970: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B974u;
    // 0x17b974: 0x0  nop
    ctx->pc = 0x17b974u;
    // NOP
    // 0x17b978: 0x0  nop
    ctx->pc = 0x17b978u;
    // NOP
    // 0x17b97c: 0x0  nop
    ctx->pc = 0x17b97cu;
    // NOP
    ctx->pc = 0x17b980u;
}
