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

// Function: sub_002F5710
// Address: 0x2f5710 - 0x2f5830
void sub_002F5710_0x2f5710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5710_0x2f5710");
#endif

    switch (ctx->pc) {
        case 0x2f572cu: goto label_2f572c;
        case 0x2f573cu: goto label_2f573c;
        case 0x2f57dcu: goto label_2f57dc;
        case 0x2f57ecu: goto label_2f57ec;
        case 0x2f5808u: goto label_2f5808;
        case 0x2f580cu: goto label_2f580c;
        case 0x2f5814u: goto label_2f5814;
        case 0x2f581cu: goto label_2f581c;
        default: break;
    }

    ctx->pc = 0x2f5710u;

    // 0x2f5710: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2f5710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2f5714: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2f5714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f5718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f5718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f571c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f571cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5720: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f5720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5724: 0xc0ac514  jal         func_2B1450
    ctx->pc = 0x2F5724u;
    SET_GPR_U32(ctx, 31, 0x2F572Cu);
    ctx->pc = 0x2F5728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5724u;
    // 0x2f5728: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1450u, 0x2F5724u, 0x2F572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F572Cu;
label_2f572c:
    // 0x2f572c: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x2f572cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x2f5730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f5730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5734: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x2f5734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2f5738: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x2f5738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
label_2f573c:
    // 0x2f573c: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x2f573cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2f5740: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2f5740u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2f5744: 0x53fc2  srl         $a3, $a1, 31
    ctx->pc = 0x2f5744u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2f5748: 0x0  nop
    ctx->pc = 0x2f5748u;
    // NOP
    // 0x2f574c: 0x3010  mfhi        $a2
    ctx->pc = 0x2f574cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2f5750: 0x8c650078  lw          $a1, 0x78($v1)
    ctx->pc = 0x2f5750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x2f5754: 0xc77821  addu        $t7, $a2, $a3
    ctx->pc = 0x2f5754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2f5758: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2f5758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2f575c: 0x537c2  srl         $a2, $a1, 31
    ctx->pc = 0x2f575cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2f5760: 0x0  nop
    ctx->pc = 0x2f5760u;
    // NOP
    // 0x2f5764: 0x2810  mfhi        $a1
    ctx->pc = 0x2f5764u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2f5768: 0x8c6a0048  lw          $t2, 0x48($v1)
    ctx->pc = 0x2f5768u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x2f576c: 0x8c690060  lw          $t1, 0x60($v1)
    ctx->pc = 0x2f576cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x2f5770: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f5774: 0x8c6d0018  lw          $t5, 0x18($v1)
    ctx->pc = 0x2f5774u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2f5778: 0xf5840  sll         $t3, $t7, 1
    ctx->pc = 0x2f5778u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x2f577c: 0x8c6c0000  lw          $t4, 0x0($v1)
    ctx->pc = 0x2f577cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f5780: 0xa67021  addu        $t6, $a1, $a2
    ctx->pc = 0x2f5780u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f5784: 0x8c680090  lw          $t0, 0x90($v1)
    ctx->pc = 0x2f5784u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x2f5788: 0xe3040  sll         $a2, $t6, 1
    ctx->pc = 0x2f5788u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x2f578c: 0x8c6700a8  lw          $a3, 0xA8($v1)
    ctx->pc = 0x2f578cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x2f5790: 0x28850006  slti        $a1, $a0, 0x6
    ctx->pc = 0x2f5790u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2f5794: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x2f5794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2f5798: 0x1e94821  addu        $t1, $t7, $t1
    ctx->pc = 0x2f5798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x2f579c: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x2f579cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x2f57a0: 0x1c94821  addu        $t1, $t6, $t1
    ctx->pc = 0x2f57a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x2f57a4: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x2f57a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2f57a8: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2f57a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2f57ac: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2f57acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2f57b0: 0x14a0ffe2  bnez        $a1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2F57B0u;
    {
        const bool branch_taken_0x2f57b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57B0u;
        // 0x2f57b4: 0xe63021  addu        $a2, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f57b0) {
            ctx->pc = 0x2F573Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f573c;
        }
    }
    ctx->pc = 0x2F57B8u;
    // 0x2f57b8: 0xc9082a  slt         $at, $a2, $t1
    ctx->pc = 0x2f57b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x2f57bc: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F57BCu;
    {
        const bool branch_taken_0x2f57bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f57bc) {
            ctx->pc = 0x2F57C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F57BCu;
            // 0x2f57c0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F57C8u;
            goto label_2f57c8;
        }
    }
    ctx->pc = 0x2F57C4u;
    // 0x2f57c4: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x2f57c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_2f57c8:
    // 0x2f57c8: 0x4b082a  slt         $at, $v0, $t3
    ctx->pc = 0x2f57c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x2f57cc: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F57CCu;
    {
        const bool branch_taken_0x2f57cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f57cc) {
            ctx->pc = 0x2F57D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F57CCu;
            // 0x2f57d0: 0xc9082a  slt         $at, $a2, $t1 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F57DCu;
            goto label_2f57dc;
        }
    }
    ctx->pc = 0x2F57D4u;
    // 0x2f57d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F57D4u;
    {
        const bool branch_taken_0x2f57d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F57D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57D4u;
        // 0x2f57d8: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f57d4) {
            ctx->pc = 0x2F57ECu;
            goto label_2f57ec;
        }
    }
    ctx->pc = 0x2F57DCu;
label_2f57dc:
    // 0x2f57dc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F57DCu;
    {
        const bool branch_taken_0x2f57dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f57dc) {
            ctx->pc = 0x2F57ECu;
            goto label_2f57ec;
        }
    }
    ctx->pc = 0x2F57E4u;
    // 0x2f57e4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2F57E4u;
    {
        const bool branch_taken_0x2f57e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57E4u;
        // 0x2f57e8: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f57e4) {
            ctx->pc = 0x2F57ECu;
            goto label_2f57ec;
        }
    }
    ctx->pc = 0x2F57ECu;
label_2f57ec:
    // 0x2f57ec: 0x50cb0009  beql        $a2, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F57ECu;
    {
        const bool branch_taken_0x2f57ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 11));
        if (branch_taken_0x2f57ec) {
            ctx->pc = 0x2F57F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F57ECu;
            // 0x2f57f0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5814u;
            goto label_2f5814;
        }
    }
    ctx->pc = 0x2F57F4u;
    // 0x2f57f4: 0x54c90004  bnel        $a2, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F57F4u;
    {
        const bool branch_taken_0x2f57f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 9));
        if (branch_taken_0x2f57f4) {
            ctx->pc = 0x2F57F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F57F4u;
            // 0x2f57f8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5808u;
            goto label_2f5808;
        }
    }
    ctx->pc = 0x2F57FCu;
    // 0x2f57fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2f57fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f5800: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5800u;
    {
        const bool branch_taken_0x2f5800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5800u;
        // 0x2f5804: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5800) {
            ctx->pc = 0x2F580Cu;
            goto label_2f580c;
        }
    }
    ctx->pc = 0x2F5808u;
label_2f5808:
    // 0x2f5808: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f5808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f580c:
    // 0x2f580c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F580Cu;
    {
        const bool branch_taken_0x2f580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F580Cu;
        // 0x2f5810: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f580c) {
            ctx->pc = 0x2F581Cu;
            goto label_2f581c;
        }
    }
    ctx->pc = 0x2F5814u;
label_2f5814:
    // 0x2f5814: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2F5814u;
    {
        const bool branch_taken_0x2f5814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5814u;
        // 0x2f5818: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5814) {
            ctx->pc = 0x2F580Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f580c;
        }
    }
    ctx->pc = 0x2F581Cu;
label_2f581c:
    // 0x2f581c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f581cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5820: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5824: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5824u;
        // 0x2f5828: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F582Cu;
    // 0x2f582c: 0x0  nop
    ctx->pc = 0x2f582cu;
    // NOP
    ctx->pc = 0x2f5830u;
}
