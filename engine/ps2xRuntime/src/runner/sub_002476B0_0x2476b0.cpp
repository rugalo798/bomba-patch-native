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

// Function: sub_002476B0
// Address: 0x2476b0 - 0x247950
void sub_002476B0_0x2476b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002476B0_0x2476b0");
#endif

    switch (ctx->pc) {
        case 0x2476c8u: goto label_2476c8;
        case 0x247724u: goto label_247724;
        case 0x247730u: goto label_247730;
        case 0x24774cu: goto label_24774c;
        case 0x24778cu: goto label_24778c;
        case 0x2477d4u: goto label_2477d4;
        case 0x2477e8u: goto label_2477e8;
        case 0x247824u: goto label_247824;
        case 0x247840u: goto label_247840;
        case 0x247848u: goto label_247848;
        case 0x247864u: goto label_247864;
        case 0x2478c0u: goto label_2478c0;
        case 0x2478d0u: goto label_2478d0;
        case 0x24791cu: goto label_24791c;
        case 0x247938u: goto label_247938;
        default: break;
    }

    ctx->pc = 0x2476b0u;

    // 0x2476b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2476b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2476b4: 0xaf809e84  sw          $zero, -0x617C($gp)
    ctx->pc = 0x2476b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942340), GPR_U32(ctx, 0));
    // 0x2476b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2476b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2476bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2476bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2476c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2476c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2476c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2476c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2476c8:
    // 0x2476c8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x2476c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2476cc: 0x240300d4  addiu       $v1, $zero, 0xD4
    ctx->pc = 0x2476ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x2476d0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x2476d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x2476d4: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x2476d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2476d8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2476d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2476dc: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x2476dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x2476e0: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x2476e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2476e4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2476e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2476e8: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x2476E8u;
    {
        const bool branch_taken_0x2476e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2476e8) {
            ctx->pc = 0x247824u;
            goto label_247824;
        }
    }
    ctx->pc = 0x2476F0u;
    // 0x2476f0: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x2476f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x2476f4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x2476f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2476f8: 0x1068004a  beq         $v1, $t0, . + 4 + (0x4A << 2)
    ctx->pc = 0x2476F8u;
    {
        const bool branch_taken_0x2476f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x2476FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476F8u;
        // 0x2476fc: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2476f8) {
            ctx->pc = 0x247824u;
            goto label_247824;
        }
    }
    ctx->pc = 0x247700u;
    // 0x247700: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x247700u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x247704: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x247704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x247708: 0x10e60019  beq         $a3, $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x247708u;
    {
        const bool branch_taken_0x247708 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x24770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247708u;
        // 0x24770c: 0x2603001c  addiu       $v1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247708) {
            ctx->pc = 0x247770u;
            goto label_247770;
        }
    }
    ctx->pc = 0x247710u;
    // 0x247710: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x247710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247714: 0x50e30003  beql        $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x247714u;
    {
        const bool branch_taken_0x247714 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x247714) {
            ctx->pc = 0x247718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247714u;
            // 0x247718: 0x8e040098  lw          $a0, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247724u;
            goto label_247724;
        }
    }
    ctx->pc = 0x24771Cu;
    // 0x24771c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x24771Cu;
    {
        const bool branch_taken_0x24771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24771Cu;
        // 0x247720: 0x8f839e84  lw          $v1, -0x617C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24771c) {
            ctx->pc = 0x247828u;
            goto label_247828;
        }
    }
    ctx->pc = 0x247724u;
label_247724:
    // 0x247724: 0x54880046  bnel        $a0, $t0, . + 4 + (0x46 << 2)
    ctx->pc = 0x247724u;
    {
        const bool branch_taken_0x247724 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        if (branch_taken_0x247724) {
            ctx->pc = 0x247728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247724u;
            // 0x247728: 0x26110020  addiu       $s1, $s0, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247840u;
            goto label_247840;
        }
    }
    ctx->pc = 0x24772Cu;
    // 0x24772c: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x24772cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_247730:
    // 0x247730: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x247730u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x247734: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x247734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247738: 0x25083df0  addiu       $t0, $t0, 0x3DF0
    ctx->pc = 0x247738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15856));
    // 0x24773c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x24773cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247740: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x247740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x247744: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x247744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247748: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x247748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_24774c:
    // 0x24774c: 0x8d030044  lw          $v1, 0x44($t0)
    ctx->pc = 0x24774cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
    // 0x247750: 0x14e3004d  bne         $a3, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x247750u;
    {
        const bool branch_taken_0x247750 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x247750) {
            ctx->pc = 0x247888u;
            goto label_247888;
        }
    }
    ctx->pc = 0x247758u;
    // 0x247758: 0x8d030048  lw          $v1, 0x48($t0)
    ctx->pc = 0x247758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x24775c: 0x54660041  bnel        $v1, $a2, . + 4 + (0x41 << 2)
    ctx->pc = 0x24775Cu;
    {
        const bool branch_taken_0x24775c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x24775c) {
            ctx->pc = 0x247760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24775Cu;
            // 0x247760: 0xa1840  sll         $v1, $t2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247864u;
            goto label_247864;
        }
    }
    ctx->pc = 0x247764u;
    // 0x247764: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x247764u;
    {
        const bool branch_taken_0x247764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247764u;
        // 0x247768: 0x140482d  daddu       $t1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247764) {
            ctx->pc = 0x247888u;
            goto label_247888;
        }
    }
    ctx->pc = 0x24776Cu;
    // 0x24776c: 0x0  nop
    ctx->pc = 0x24776cu;
    // NOP
label_247770:
    // 0x247770: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x247770u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x247774: 0x11280052  beq         $t1, $t0, . + 4 + (0x52 << 2)
    ctx->pc = 0x247774u;
    {
        const bool branch_taken_0x247774 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        ctx->pc = 0x247778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247774u;
        // 0x247778: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247774) {
            ctx->pc = 0x2478C0u;
            goto label_2478c0;
        }
    }
    ctx->pc = 0x24777Cu;
    // 0x24777c: 0x5230003  bgezl       $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24777Cu;
    {
        const bool branch_taken_0x24777c = (GPR_S64(ctx, 9) >= 0);
        if (branch_taken_0x24777c) {
            ctx->pc = 0x247780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24777Cu;
            // 0x247780: 0x94040  sll         $t0, $t1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24778Cu;
            goto label_24778c;
        }
    }
    ctx->pc = 0x247784u;
    // 0x247784: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x247784u;
    {
        const bool branch_taken_0x247784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247784) {
            ctx->pc = 0x2477ACu;
            goto label_2477ac;
        }
    }
    ctx->pc = 0x24778Cu;
label_24778c:
    // 0x24778c: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x24778cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x247790: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x247790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x247794: 0x24e73df0  addiu       $a3, $a3, 0x3DF0
    ctx->pc = 0x247794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 15856));
    // 0x247798: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x247798u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x24779c: 0x1094023  subu        $t0, $t0, $t1
    ctx->pc = 0x24779cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2477a0: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2477a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2477a4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2477a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2477a8: 0x8ce80048  lw          $t0, 0x48($a3)
    ctx->pc = 0x2477a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
label_2477ac:
    // 0x2477ac: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x2477acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x2477b0: 0x24e74ae0  addiu       $a3, $a3, 0x4AE0
    ctx->pc = 0x2477b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19168));
    // 0x2477b4: 0xe54821  addu        $t1, $a3, $a1
    ctx->pc = 0x2477b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2477b8: 0xad28002c  sw          $t0, 0x2C($t1)
    ctx->pc = 0x2477b8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 44), GPR_U32(ctx, 8));
    // 0x2477bc: 0x8d28002c  lw          $t0, 0x2C($t1)
    ctx->pc = 0x2477bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 44)));
    // 0x2477c0: 0x11000043  beqz        $t0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2477C0u;
    {
        const bool branch_taken_0x2477c0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2477c0) {
            ctx->pc = 0x2478D0u;
            goto label_2478d0;
        }
    }
    ctx->pc = 0x2477C8u;
    // 0x2477c8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2477c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2477cc: 0x11070040  beq         $t0, $a3, . + 4 + (0x40 << 2)
    ctx->pc = 0x2477CCu;
    {
        const bool branch_taken_0x2477cc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x2477cc) {
            ctx->pc = 0x2478D0u;
            goto label_2478d0;
        }
    }
    ctx->pc = 0x2477D4u;
label_2477d4:
    // 0x2477d4: 0x6383c  dsll32      $a3, $a2, 0
    ctx->pc = 0x2477d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 0));
    // 0x2477d8: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x2477d8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x2477dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2477dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2477e0: 0x50e6004e  beql        $a3, $a2, . + 4 + (0x4E << 2)
    ctx->pc = 0x2477E0u;
    {
        const bool branch_taken_0x2477e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x2477e0) {
            ctx->pc = 0x2477E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2477E0u;
            // 0x2477e4: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24791Cu;
            goto label_24791c;
        }
    }
    ctx->pc = 0x2477E8u;
label_2477e8:
    // 0x2477e8: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2477e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2477ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2477ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2477f0: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x2477f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
    // 0x2477f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2477f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2477f8: 0xac80009c  sw          $zero, 0x9C($a0)
    ctx->pc = 0x2477f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 0));
    // 0x2477fc: 0xac8000a0  sw          $zero, 0xA0($a0)
    ctx->pc = 0x2477fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0));
    // 0x247800: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x247800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
    // 0x247804: 0xac8000a8  sw          $zero, 0xA8($a0)
    ctx->pc = 0x247804u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 0));
    // 0x247808: 0xac8000ac  sw          $zero, 0xAC($a0)
    ctx->pc = 0x247808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 0));
    // 0x24780c: 0xac8000b0  sw          $zero, 0xB0($a0)
    ctx->pc = 0x24780cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 0));
    // 0x247810: 0xac8000b4  sw          $zero, 0xB4($a0)
    ctx->pc = 0x247810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 0));
    // 0x247814: 0xac8000b8  sw          $zero, 0xB8($a0)
    ctx->pc = 0x247814u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 0));
    // 0x247818: 0xac8000bc  sw          $zero, 0xBC($a0)
    ctx->pc = 0x247818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 0));
    // 0x24781c: 0xac8000c0  sw          $zero, 0xC0($a0)
    ctx->pc = 0x24781cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 0));
    // 0x247820: 0xac830098  sw          $v1, 0x98($a0)
    ctx->pc = 0x247820u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 3));
label_247824:
    // 0x247824: 0x8f839e84  lw          $v1, -0x617C($gp)
    ctx->pc = 0x247824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942340)));
label_247828:
    // 0x247828: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x247828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24782c: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x24782cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x247830: 0x1460ffa5  bnez        $v1, . + 4 + (-0x5B << 2)
    ctx->pc = 0x247830u;
    {
        const bool branch_taken_0x247830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x247834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247830u;
        // 0x247834: 0xaf849e84  sw          $a0, -0x617C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942340), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247830) {
            ctx->pc = 0x2476C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2476c8;
        }
    }
    ctx->pc = 0x247838u;
    // 0x247838: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x247838u;
    {
        const bool branch_taken_0x247838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247838u;
        // 0x24783c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247838) {
            ctx->pc = 0x247938u;
            goto label_247938;
        }
    }
    ctx->pc = 0x247840u;
label_247840:
    // 0x247840: 0xc091c70  jal         func_2471C0
    ctx->pc = 0x247840u;
    SET_GPR_U32(ctx, 31, 0x247848u);
    ctx->pc = 0x2471C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471C0u, 0x247840u, 0x247848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247848u;
label_247848:
    // 0x247848: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x247848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x24784c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24784cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247850: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x247850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x247854: 0x1083fff3  beq         $a0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x247854u;
    {
        const bool branch_taken_0x247854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x247854) {
            ctx->pc = 0x247824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247824;
        }
    }
    ctx->pc = 0x24785Cu;
    // 0x24785c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x24785Cu;
    {
        const bool branch_taken_0x24785c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24785Cu;
        // 0x247860: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24785c) {
            ctx->pc = 0x247730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247730;
        }
    }
    ctx->pc = 0x247864u;
label_247864:
    // 0x247864: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x247864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x247868: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x247868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24786c: 0x6a1823  subu        $v1, $v1, $t2
    ctx->pc = 0x24786cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x247870: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x247870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x247874: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x247874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x247878: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x247878u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x24787c: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x24787cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x247880: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x247880u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
    // 0x247884: 0xac600048  sw          $zero, 0x48($v1)
    ctx->pc = 0x247884u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 0));
label_247888:
    // 0x247888: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x247888u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x24788c: 0x29430024  slti        $v1, $t2, 0x24
    ctx->pc = 0x24788cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x247890: 0x1460ffae  bnez        $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x247890u;
    {
        const bool branch_taken_0x247890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x247894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247890u;
        // 0x247894: 0x2508005c  addiu       $t0, $t0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247890) {
            ctx->pc = 0x24774Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24774c;
        }
    }
    ctx->pc = 0x247898u;
    // 0x247898: 0x8f869e84  lw          $a2, -0x617C($gp)
    ctx->pc = 0x247898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942340)));
    // 0x24789c: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x24789cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x2478a0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2478a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2478a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2478a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2478a8: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x2478a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
    // 0x2478ac: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x2478acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2478b0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2478b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2478b4: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x2478b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x2478b8: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2478B8u;
    {
        const bool branch_taken_0x2478b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478B8u;
        // 0x2478bc: 0xac83001c  sw          $v1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2478b8) {
            ctx->pc = 0x247824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247824;
        }
    }
    ctx->pc = 0x2478C0u;
label_2478c0:
    // 0x2478c0: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x2478c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x2478c4: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x2478c4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x2478c8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2478C8u;
    {
        const bool branch_taken_0x2478c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2478CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478C8u;
        // 0x2478cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2478c8) {
            ctx->pc = 0x2477D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2477d4;
        }
    }
    ctx->pc = 0x2478D0u;
label_2478d0:
    // 0x2478d0: 0x8d2a0020  lw          $t2, 0x20($t1)
    ctx->pc = 0x2478d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x2478d4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x2478d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2478d8: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x2478d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x2478dc: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x2478dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x2478e0: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x2478e0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x2478e4: 0x25083df0  addiu       $t0, $t0, 0x3DF0
    ctx->pc = 0x2478e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15856));
    // 0x2478e8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2478e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2478ec: 0xad270020  sw          $a3, 0x20($t1)
    ctx->pc = 0x2478ecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 7));
    // 0x2478f0: 0xa4840  sll         $t1, $t2, 1
    ctx->pc = 0x2478f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2478f4: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2478f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2478f8: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x2478f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2478fc: 0x12a4823  subu        $t1, $t1, $t2
    ctx->pc = 0x2478fcu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x247900: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x247900u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x247904: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x247904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x247908: 0xad070000  sw          $a3, 0x0($t0)
    ctx->pc = 0x247908u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 7));
    // 0x24790c: 0xad00004c  sw          $zero, 0x4C($t0)
    ctx->pc = 0x24790cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 76), GPR_U32(ctx, 0));
    // 0x247910: 0xad070044  sw          $a3, 0x44($t0)
    ctx->pc = 0x247910u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 7));
    // 0x247914: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x247914u;
    {
        const bool branch_taken_0x247914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247914u;
        // 0x247918: 0xad000048  sw          $zero, 0x48($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247914) {
            ctx->pc = 0x2477D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2477d4;
        }
    }
    ctx->pc = 0x24791Cu;
label_24791c:
    // 0x24791c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x24791cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x247920: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x247920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x247924: 0x14c3ffb0  bne         $a2, $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x247924u;
    {
        const bool branch_taken_0x247924 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x247924) {
            ctx->pc = 0x2477E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2477e8;
        }
    }
    ctx->pc = 0x24792Cu;
    // 0x24792c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24792cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247930: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x247930u;
    {
        const bool branch_taken_0x247930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247930u;
        // 0x247934: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247930) {
            ctx->pc = 0x2477E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2477e8;
        }
    }
    ctx->pc = 0x247938u;
label_247938:
    // 0x247938: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x247938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24793c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24793cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247940: 0x3e00008  jr          $ra
    ctx->pc = 0x247940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247940u;
        // 0x247944: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247948u;
    // 0x247948: 0x0  nop
    ctx->pc = 0x247948u;
    // NOP
    // 0x24794c: 0x0  nop
    ctx->pc = 0x24794cu;
    // NOP
    ctx->pc = 0x247950u;
}
