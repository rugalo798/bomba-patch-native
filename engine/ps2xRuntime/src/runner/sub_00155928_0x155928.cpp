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

// Function: sub_00155928
// Address: 0x155928 - 0x155b88
void sub_00155928_0x155928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155928_0x155928");
#endif

    switch (ctx->pc) {
        case 0x155980u: goto label_155980;
        case 0x155a68u: goto label_155a68;
        default: break;
    }

    ctx->pc = 0x155928u;

    // 0x155928: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x155928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15592c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x15592cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x155930: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x155930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155934: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x155934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x155938: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x155938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15593c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x15593cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x155940: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x155940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155944: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x155944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x155948: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x155948u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15594c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x15594cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x155950: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x155950u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155954: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x155954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x155958: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x155958u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15595c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x15595cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x155960: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x155960u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155964: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x155964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x155968: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x155968u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15596c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x15596cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x155970: 0x27a70001  addiu       $a3, $sp, 0x1
    ctx->pc = 0x155970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x155974: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x155974u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x155978: 0xc0555ac  jal         func_1556B0
    ctx->pc = 0x155978u;
    SET_GPR_U32(ctx, 31, 0x155980u);
    ctx->pc = 0x15597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155978u;
    // 0x15597c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1556B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1556B0u, 0x155978u, 0x155980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155980u;
label_155980:
    // 0x155980: 0x54400077  bnel        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x155980u;
    {
        const bool branch_taken_0x155980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155980) {
            ctx->pc = 0x155984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155980u;
            // 0x155984: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155B60u;
            goto label_155b60;
        }
    }
    ctx->pc = 0x155988u;
    // 0x155988: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x155988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15598c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x15598cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x155990: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x155990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x155994: 0x38670004  xori        $a3, $v1, 0x4
    ctx->pc = 0x155994u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x155998: 0x87300a  movz        $a2, $a0, $a3
    ctx->pc = 0x155998u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x15599c: 0x226182a  slt         $v1, $s1, $a2
    ctx->pc = 0x15599cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1559a0: 0x5460006e  bnel        $v1, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x1559A0u;
    {
        const bool branch_taken_0x1559a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1559a0) {
            ctx->pc = 0x1559A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1559A0u;
            // 0x1559a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155B5Cu;
            goto label_155b5c;
        }
    }
    ctx->pc = 0x1559A8u;
    // 0x1559a8: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1559a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1559ac: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1559acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1559b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1559b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1559b4: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x1559b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x1559b8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1559b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1559bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1559bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1559c0: 0x14650027  bne         $v1, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1559C0u;
    {
        const bool branch_taken_0x1559c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1559C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1559C0u;
        // 0x1559c4: 0x240eff00  addiu       $t6, $zero, -0x100 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1559c0) {
            ctx->pc = 0x155A60u;
            goto label_155a60;
        }
    }
    ctx->pc = 0x1559C8u;
    // 0x1559c8: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x1559c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1559cc: 0x24c5fffc  addiu       $a1, $a2, -0x4
    ctx->pc = 0x1559ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x1559d0: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x1559d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1559d4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1559d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1559d8: 0x6e1824  and         $v1, $v1, $t6
    ctx->pc = 0x1559d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 14));
    // 0x1559dc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1559dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1559e0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1559e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1559e4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1559e4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1559e8: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x1559e8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1559ec: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1559ECu;
    {
        const bool branch_taken_0x1559ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1559F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1559ECu;
        // 0x1559f0: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1559ec) {
            ctx->pc = 0x155A00u;
            goto label_155a00;
        }
    }
    ctx->pc = 0x1559F4u;
    // 0x1559f4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1559F4u;
    {
        const bool branch_taken_0x1559f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1559F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1559F4u;
        // 0x1559f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1559f4) {
            ctx->pc = 0x155B5Cu;
            goto label_155b5c;
        }
    }
    ctx->pc = 0x1559FCu;
    // 0x1559fc: 0x0  nop
    ctx->pc = 0x1559fcu;
    // NOP
label_155a00:
    // 0x155a00: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x155a00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x155a04: 0x67680a  movz        $t5, $v1, $a3
    ctx->pc = 0x155a04u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 3));
    // 0x155a08: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x155a08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155a0c: 0x20d3021  addu        $a2, $s0, $t5
    ctx->pc = 0x155a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x155a10: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x155a10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x155a14: 0x20d3821  addu        $a3, $s0, $t5
    ctx->pc = 0x155a14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x155a18: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x155a18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x155a1c: 0x94c50000  lhu         $a1, 0x0($a2)
    ctx->pc = 0x155a1cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x155a20: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x155a20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x155a24: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x155a24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x155a28: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x155a28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x155a2c: 0x90e60001  lbu         $a2, 0x1($a3)
    ctx->pc = 0x155a2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x155a30: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x155a30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x155a34: 0x8e2024  and         $a0, $a0, $t6
    ctx->pc = 0x155a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x155a38: 0xae2824  and         $a1, $a1, $t6
    ctx->pc = 0x155a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
    // 0x155a3c: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x155a3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x155a40: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x155a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x155a44: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x155a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x155a48: 0x62400  sll         $a0, $a2, 16
    ctx->pc = 0x155a48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x155a4c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x155a4cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x155a50: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x155a50u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x155a54: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x155a54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x155a58: 0x10880003  beq         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x155A58u;
    {
        const bool branch_taken_0x155a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x155A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155A58u;
        // 0x155a5c: 0xa6460000  sh          $a2, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155a58) {
            ctx->pc = 0x155A68u;
            goto label_155a68;
        }
    }
    ctx->pc = 0x155A60u;
label_155a60:
    // 0x155a60: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x155A60u;
    {
        const bool branch_taken_0x155a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155A60u;
        // 0x155a64: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155a60) {
            ctx->pc = 0x155B5Cu;
            goto label_155b5c;
        }
    }
    ctx->pc = 0x155A68u;
label_155a68:
    // 0x155a68: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x155a68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x155a6c: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x155a6cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x155a70: 0x20d5021  addu        $t2, $s0, $t5
    ctx->pc = 0x155a70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x155a74: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x155a74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x155a78: 0x20d1821  addu        $v1, $s0, $t5
    ctx->pc = 0x155a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x155a7c: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x155a7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x155a80: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x155a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x155a84: 0x20d5821  addu        $t3, $s0, $t5
    ctx->pc = 0x155a84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x155a88: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x155a88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x155a8c: 0x95470000  lhu         $a3, 0x0($t2)
    ctx->pc = 0x155a8cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x155a90: 0x53203  sra         $a2, $a1, 8
    ctx->pc = 0x155a90u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 8));
    // 0x155a94: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x155a94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x155a98: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x155a98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x155a9c: 0x51e02  srl         $v1, $a1, 24
    ctx->pc = 0x155a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x155aa0: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x155aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x155aa4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x155aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x155aa8: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x155aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x155aac: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x155aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x155ab0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155ab4: 0x20d6021  addu        $t4, $s0, $t5
    ctx->pc = 0x155ab4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x155ab8: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x155ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x155abc: 0x1b06821  addu        $t5, $t5, $s0
    ctx->pc = 0x155abcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x155ac0: 0x91480001  lbu         $t0, 0x1($t2)
    ctx->pc = 0x155ac0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x155ac4: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x155ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x155ac8: 0x8d650000  lw          $a1, 0x0($t3)
    ctx->pc = 0x155ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x155acc: 0xee3824  and         $a3, $a3, $t6
    ctx->pc = 0x155accu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 14));
    // 0x155ad0: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x155ad0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x155ad4: 0x53203  sra         $a2, $a1, 8
    ctx->pc = 0x155ad4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 8));
    // 0x155ad8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x155ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x155adc: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x155adcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x155ae0: 0x51e02  srl         $v1, $a1, 24
    ctx->pc = 0x155ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x155ae4: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x155ae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x155ae8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x155ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x155aec: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x155aecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x155af0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x155af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x155af4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155af8: 0xa6c80000  sh          $t0, 0x0($s6)
    ctx->pc = 0x155af8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x155afc: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x155afcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x155b00: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x155b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155b04: 0x43203  sra         $a2, $a0, 8
    ctx->pc = 0x155b04u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 8));
    // 0x155b08: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x155b08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x155b0c: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x155b0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x155b10: 0x41e02  srl         $v1, $a0, 24
    ctx->pc = 0x155b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x155b14: 0xa92824  and         $a1, $a1, $t1
    ctx->pc = 0x155b14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 9));
    // 0x155b18: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x155b18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x155b1c: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x155b1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x155b20: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155b24: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x155b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x155b28: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x155b28u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
    // 0x155b2c: 0x8da40004  lw          $a0, 0x4($t5)
    ctx->pc = 0x155b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x155b30: 0x43203  sra         $a2, $a0, 8
    ctx->pc = 0x155b30u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 8));
    // 0x155b34: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x155b34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x155b38: 0x41e02  srl         $v1, $a0, 24
    ctx->pc = 0x155b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x155b3c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x155b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x155b40: 0xa92824  and         $a1, $a1, $t1
    ctx->pc = 0x155b40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 9));
    // 0x155b44: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x155b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x155b48: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155b4c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x155b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x155b50: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x155b50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x155b54: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x155b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x155b58: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x155b58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_155b5c:
    // 0x155b5c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x155b5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_155b60:
    // 0x155b60: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x155b60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155b64: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x155b64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x155b68: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x155b68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155b6c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x155b6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x155b70: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x155b70u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155b74: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x155b74u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x155b78: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x155b78u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x155b7c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x155b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x155b80: 0x3e00008  jr          $ra
    ctx->pc = 0x155B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155B80u;
        // 0x155b84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155B88u;
}
