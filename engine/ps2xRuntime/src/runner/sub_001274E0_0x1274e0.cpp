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

// Function: sub_001274E0
// Address: 0x1274e0 - 0x1276c0
void sub_001274E0_0x1274e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001274E0_0x1274e0");
#endif

    switch (ctx->pc) {
        case 0x1274f0u: goto label_1274f0;
        case 0x127544u: goto label_127544;
        case 0x12756cu: goto label_12756c;
        case 0x1275b8u: goto label_1275b8;
        case 0x1275e8u: goto label_1275e8;
        case 0x127610u: goto label_127610;
        case 0x12765cu: goto label_12765c;
        case 0x127664u: goto label_127664;
        case 0x1276a8u: goto label_1276a8;
        case 0x1276b0u: goto label_1276b0;
        default: break;
    }

    ctx->pc = 0x1274e0u;

    // 0x1274e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1274e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1274e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1274e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1274e8: 0xc049f58  jal         func_127D60
    ctx->pc = 0x1274E8u;
    SET_GPR_U32(ctx, 31, 0x1274F0u);
    ctx->pc = 0x1274ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1274E8u;
    // 0x1274ec: 0xa62818  mult        $a1, $a1, $a2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x127D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127D60u, 0x1274E8u, 0x1274F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1274F0u;
label_1274f0:
    // 0x1274f0: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1274F0u;
    {
        const bool branch_taken_0x1274f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1274f0) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x1274F8u;
    // 0x1274f8: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x1274f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x1274fc: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x1274fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x127500: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x127500u;
    {
        const bool branch_taken_0x127500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x127500) {
            ctx->pc = 0x1275B8u;
            goto label_1275b8;
        }
    }
    ctx->pc = 0x127508u;
    // 0x127508: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x127508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x12750c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x12750cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x127510: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x127510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x127514: 0x32082  srl         $a0, $v1, 2
    ctx->pc = 0x127514u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x127518: 0x2c81000a  sltiu       $at, $a0, 0xA
    ctx->pc = 0x127518u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x12751c: 0x14200051  bnez        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x12751Cu;
    {
        const bool branch_taken_0x12751c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12751c) {
            ctx->pc = 0x127664u;
            goto label_127664;
        }
    }
    ctx->pc = 0x127524u;
    // 0x127524: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x127524u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x127528: 0x1460004c  bnez        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x127528u;
    {
        const bool branch_taken_0x127528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127528u;
        // 0x12752c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127528) {
            ctx->pc = 0x12765Cu;
            goto label_12765c;
        }
    }
    ctx->pc = 0x127530u;
    // 0x127530: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x127530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x127534: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x127534u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x127538: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x127538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x12753c: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x12753cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x127540: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x127540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_127544:
    // 0x127544: 0x2c810008  sltiu       $at, $a0, 0x8
    ctx->pc = 0x127544u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x127548: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x127548u;
    {
        const bool branch_taken_0x127548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127548) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x127550u;
    // 0x127550: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x127550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x127554: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x127554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x127558: 0x24848910  addiu       $a0, $a0, -0x76F0
    ctx->pc = 0x127558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936848));
    // 0x12755c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12755cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x127560: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x127560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x127564: 0x600008  jr          $v1
    ctx->pc = 0x127564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12756Cu: goto label_12756c;
            case 0x127574u: goto label_127574;
            case 0x12757Cu: goto label_12757c;
            case 0x127584u: goto label_127584;
            case 0x12758Cu: goto label_12758c;
            case 0x127594u: goto label_127594;
            case 0x12759Cu: goto label_12759c;
            case 0x1275A4u: goto label_1275a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127564u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12756Cu;
label_12756c:
    // 0x12756c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x12756cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127570: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127574:
    // 0x127574: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127574u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127578: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_12757c:
    // 0x12757c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x12757cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127580: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127584:
    // 0x127584: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127584u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127588: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_12758c:
    // 0x12758c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x12758cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127590: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127594:
    // 0x127594: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127594u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127598: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_12759c:
    // 0x12759c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x12759cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1275a0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1275a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_1275a4:
    // 0x1275a4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1275a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1275a8: 0x18a00041  blez        $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1275A8u;
    {
        const bool branch_taken_0x1275a8 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1275ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1275A8u;
        // 0x1275ac: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1275a8) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x1275B0u;
    // 0x1275b0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1275B0u;
    {
        const bool branch_taken_0x1275b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1275B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1275B0u;
        // 0x1275b4: 0x64a5ffff  daddiu      $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1275b0) {
            ctx->pc = 0x12756Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12756c;
        }
    }
    ctx->pc = 0x1275B8u;
label_1275b8:
    // 0x1275b8: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1275b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1275bc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1275bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1275c0: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x1275c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x1275c4: 0x32082  srl         $a0, $v1, 2
    ctx->pc = 0x1275c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x1275c8: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x1275c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1275cc: 0x14600036  bnez        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1275CCu;
    {
        const bool branch_taken_0x1275cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1275D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1275CCu;
        // 0x1275d0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1275cc) {
            ctx->pc = 0x1276A8u;
            goto label_1276a8;
        }
    }
    ctx->pc = 0x1275D4u;
    // 0x1275d4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1275d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1275d8: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x1275d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x1275dc: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x1275dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1275e0: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1275e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1275e4: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1275e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_1275e8:
    // 0x1275e8: 0x2c810008  sltiu       $at, $a0, 0x8
    ctx->pc = 0x1275e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1275ec: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x1275ECu;
    {
        const bool branch_taken_0x1275ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1275ec) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x1275F4u;
    // 0x1275f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1275f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1275f8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1275f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1275fc: 0x248488f0  addiu       $a0, $a0, -0x7710
    ctx->pc = 0x1275fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936816));
    // 0x127600: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x127600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x127604: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x127604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x127608: 0x600008  jr          $v1
    ctx->pc = 0x127608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x127610u: goto label_127610;
            case 0x127618u: goto label_127618;
            case 0x127620u: goto label_127620;
            case 0x127628u: goto label_127628;
            case 0x127630u: goto label_127630;
            case 0x127638u: goto label_127638;
            case 0x127640u: goto label_127640;
            case 0x127648u: goto label_127648;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127608u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x127610u;
label_127610:
    // 0x127610: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127610u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127614: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127618:
    // 0x127618: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127618u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x12761c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x12761cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127620:
    // 0x127620: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127620u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127624: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127628:
    // 0x127628: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127628u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x12762c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x12762cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127630:
    // 0x127630: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127630u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127634: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127638:
    // 0x127638: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127638u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x12763c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x12763cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127640:
    // 0x127640: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127640u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x127644: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x127644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_127648:
    // 0x127648: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x127648u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x12764c: 0x18a00018  blez        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x12764Cu;
    {
        const bool branch_taken_0x12764c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x127650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12764Cu;
        // 0x127650: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12764c) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x127654u;
    // 0x127654: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x127654u;
    {
        const bool branch_taken_0x127654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127654u;
        // 0x127658: 0x64a5ffff  daddiu      $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127654) {
            ctx->pc = 0x127610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127610;
        }
    }
    ctx->pc = 0x12765Cu;
label_12765c:
    // 0x12765c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x12765Cu;
    {
        const bool branch_taken_0x12765c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12765Cu;
        // 0x127660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12765c) {
            ctx->pc = 0x127544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127544;
        }
    }
    ctx->pc = 0x127664u;
label_127664:
    // 0x127664: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x127664u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x127668: 0x2c810005  sltiu       $at, $a0, 0x5
    ctx->pc = 0x127668u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x12766c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x12766cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x127670: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x127670u;
    {
        const bool branch_taken_0x127670 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x127674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127670u;
        // 0x127674: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127670) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x127678u;
    // 0x127678: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x127678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x12767c: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x12767cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x127680: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x127680u;
    {
        const bool branch_taken_0x127680 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x127684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127680u;
        // 0x127684: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127680) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x127688u;
    // 0x127688: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x127688u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x12768c: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x12768cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x127690: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x127690u;
    {
        const bool branch_taken_0x127690 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x127694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127690u;
        // 0x127694: 0xac400018  sw          $zero, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127690) {
            ctx->pc = 0x1276B0u;
            goto label_1276b0;
        }
    }
    ctx->pc = 0x127698u;
    // 0x127698: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x127698u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x12769c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x12769cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1276a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1276A0u;
    {
        const bool branch_taken_0x1276a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1276A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1276A0u;
        // 0x1276a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1276a0) {
            ctx->pc = 0x1276B4u;
            goto label_1276b4;
        }
    }
    ctx->pc = 0x1276A8u;
label_1276a8:
    // 0x1276a8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1276A8u;
    {
        const bool branch_taken_0x1276a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1276ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1276A8u;
        // 0x1276ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1276a8) {
            ctx->pc = 0x1275E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1275e8;
        }
    }
    ctx->pc = 0x1276B0u;
label_1276b0:
    // 0x1276b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1276b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1276b4:
    // 0x1276b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1276B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1276B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1276B4u;
        // 0x1276b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1276B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1276BCu;
    // 0x1276bc: 0x0  nop
    ctx->pc = 0x1276bcu;
    // NOP
    ctx->pc = 0x1276c0u;
}
