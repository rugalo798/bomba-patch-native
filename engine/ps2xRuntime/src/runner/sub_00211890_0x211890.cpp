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

// Function: sub_00211890
// Address: 0x211890 - 0x211d10
void sub_00211890_0x211890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211890_0x211890");
#endif

    switch (ctx->pc) {
        case 0x211910u: goto label_211910;
        case 0x211928u: goto label_211928;
        case 0x211948u: goto label_211948;
        case 0x211958u: goto label_211958;
        case 0x21196cu: goto label_21196c;
        case 0x2119a0u: goto label_2119a0;
        case 0x2119c4u: goto label_2119c4;
        case 0x211a00u: goto label_211a00;
        case 0x211a18u: goto label_211a18;
        case 0x211a20u: goto label_211a20;
        case 0x211a44u: goto label_211a44;
        case 0x211a4cu: goto label_211a4c;
        case 0x211a64u: goto label_211a64;
        case 0x211a84u: goto label_211a84;
        case 0x211a9cu: goto label_211a9c;
        case 0x211ab4u: goto label_211ab4;
        case 0x211ae0u: goto label_211ae0;
        case 0x211b04u: goto label_211b04;
        case 0x211b1cu: goto label_211b1c;
        case 0x211b3cu: goto label_211b3c;
        case 0x211b44u: goto label_211b44;
        case 0x211b48u: goto label_211b48;
        case 0x211b8cu: goto label_211b8c;
        case 0x211bb0u: goto label_211bb0;
        case 0x211bb8u: goto label_211bb8;
        case 0x211bc8u: goto label_211bc8;
        case 0x211bd0u: goto label_211bd0;
        case 0x211bdcu: goto label_211bdc;
        case 0x211becu: goto label_211bec;
        case 0x211bf4u: goto label_211bf4;
        case 0x211c18u: goto label_211c18;
        case 0x211c24u: goto label_211c24;
        case 0x211c34u: goto label_211c34;
        case 0x211c44u: goto label_211c44;
        case 0x211c68u: goto label_211c68;
        case 0x211cb8u: goto label_211cb8;
        case 0x211cd0u: goto label_211cd0;
        case 0x211ce4u: goto label_211ce4;
        default: break;
    }

    ctx->pc = 0x211890u;

    // 0x211890: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x211890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x211894: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211898: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x211898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x21189c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21189cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2118a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2118a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2118a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2118a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2118a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2118a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2118ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2118acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2118b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2118b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2118b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2118b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2118b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2118b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2118bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2118bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2118c0: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x2118c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x2118c4: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x2118c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2118c8: 0x8494000e  lh          $s4, 0xE($a0)
    ctx->pc = 0x2118c8u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2118cc: 0x8496000c  lh          $s6, 0xC($a0)
    ctx->pc = 0x2118ccu;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2118d0: 0x8c9300b8  lw          $s3, 0xB8($a0)
    ctx->pc = 0x2118d0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x2118d4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2118d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2118d8: 0x8482000e  lh          $v0, 0xE($a0)
    ctx->pc = 0x2118d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2118dc: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x2118dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2118e0: 0xa7a3008c  sh          $v1, 0x8C($sp)
    ctx->pc = 0x2118e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 3));
    // 0x2118e4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2118E4u;
    {
        const bool branch_taken_0x2118e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118E4u;
        // 0x2118e8: 0xa7a2008e  sh          $v0, 0x8E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118e4) {
            ctx->pc = 0x2118F4u;
            goto label_2118f4;
        }
    }
    ctx->pc = 0x2118ECu;
    // 0x2118ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2118ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2118f0: 0x8c477c00  lw          $a3, 0x7C00($v0)
    ctx->pc = 0x2118f0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C00u));
label_2118f4:
    // 0x2118f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2118f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2118f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2118f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2118fc: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x2118fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x211900: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x211900u;
    {
        const bool branch_taken_0x211900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211900u;
        // 0x211904: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211900) {
            ctx->pc = 0x211A00u;
            goto label_211a00;
        }
    }
    ctx->pc = 0x211908u;
    // 0x211908: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x211908u;
    {
        const bool branch_taken_0x211908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211908u;
        // 0x21190c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211908) {
            ctx->pc = 0x211A00u;
            goto label_211a00;
        }
    }
    ctx->pc = 0x211910u;
label_211910:
    // 0x211910: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x211910u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211914: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x211914u;
    {
        const bool branch_taken_0x211914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x211914) {
            ctx->pc = 0x211958u;
            goto label_211958;
        }
    }
    ctx->pc = 0x21191Cu;
    // 0x21191c: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x21191cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x211920: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x211920u;
    {
        const bool branch_taken_0x211920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x211924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211920u;
        // 0x211924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211920) {
            ctx->pc = 0x211958u;
            goto label_211958;
        }
    }
    ctx->pc = 0x211928u;
label_211928:
    // 0x211928: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x211928u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x21192c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21192Cu;
    {
        const bool branch_taken_0x21192c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21192c) {
            ctx->pc = 0x211948u;
            goto label_211948;
        }
    }
    ctx->pc = 0x211934u;
    // 0x211934: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x211934u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x211938: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211938u;
    {
        const bool branch_taken_0x211938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x211938) {
            ctx->pc = 0x211948u;
            goto label_211948;
        }
    }
    ctx->pc = 0x211940u;
    // 0x211940: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x211940u;
    {
        const bool branch_taken_0x211940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211940u;
        // 0x211944: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211940) {
            ctx->pc = 0x211958u;
            goto label_211958;
        }
    }
    ctx->pc = 0x211948u;
label_211948:
    // 0x211948: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x211948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x21194c: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x21194cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x211950: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x211950u;
    {
        const bool branch_taken_0x211950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x211954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211950u;
        // 0x211954: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211950) {
            ctx->pc = 0x211928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211928;
        }
    }
    ctx->pc = 0x211958u;
label_211958:
    // 0x211958: 0x8ea4001c  lw          $a0, 0x1C($s5)
    ctx->pc = 0x211958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x21195c: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x21195cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x211960: 0x133140  sll         $a2, $s3, 5
    ctx->pc = 0x211960u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x211964: 0x24a50320  addiu       $a1, $a1, 0x320
    ctx->pc = 0x211964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 800));
    // 0x211968: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x211968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21196c:
    // 0x21196c: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x21196cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x211970: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x211970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x211974: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x211974u;
    {
        const bool branch_taken_0x211974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211974) {
            ctx->pc = 0x211978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211974u;
            // 0x211978: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119C4u;
            goto label_2119c4;
        }
    }
    ctx->pc = 0x21197Cu;
    // 0x21197c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21197cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211980: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x211980u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211984: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x211984u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
    // 0x211988: 0x8ea700a8  lw          $a3, 0xA8($s5)
    ctx->pc = 0x211988u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x21198c: 0x8ea400ac  lw          $a0, 0xAC($s5)
    ctx->pc = 0x21198cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 172)));
    // 0x211990: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x211990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x211994: 0x10640020  beq         $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x211994u;
    {
        const bool branch_taken_0x211994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x211998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211994u;
        // 0x211998: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211994) {
            ctx->pc = 0x211A18u;
            goto label_211a18;
        }
    }
    ctx->pc = 0x21199Cu;
    // 0x21199c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x21199cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2119a0:
    // 0x2119a0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2119a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2119a4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2119a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2119a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2119a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2119ac: 0x0  nop
    ctx->pc = 0x2119acu;
    // NOP
    // 0x2119b0: 0x0  nop
    ctx->pc = 0x2119b0u;
    // NOP
    // 0x2119b4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2119B4u;
    {
        const bool branch_taken_0x2119b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2119b4) {
            ctx->pc = 0x2119A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2119a0;
        }
    }
    ctx->pc = 0x2119BCu;
    // 0x2119bc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2119BCu;
    {
        const bool branch_taken_0x2119bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2119bc) {
            ctx->pc = 0x211A18u;
            goto label_211a18;
        }
    }
    ctx->pc = 0x2119C4u;
label_2119c4:
    // 0x2119c4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2119c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2119c8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x2119c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2119cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2119CCu;
    {
        const bool branch_taken_0x2119cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2119D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119CCu;
        // 0x2119d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119cc) {
            ctx->pc = 0x2119D8u;
            goto label_2119d8;
        }
    }
    ctx->pc = 0x2119D4u;
    // 0x2119d4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2119d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2119d8:
    // 0x2119d8: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2119D8u;
    {
        const bool branch_taken_0x2119d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2119d8) {
            ctx->pc = 0x2119F0u;
            goto label_2119f0;
        }
    }
    ctx->pc = 0x2119E0u;
    // 0x2119e0: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x2119e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2119e4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2119E4u;
    {
        const bool branch_taken_0x2119e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2119e4) {
            ctx->pc = 0x211A4Cu;
            goto label_211a4c;
        }
    }
    ctx->pc = 0x2119ECu;
    // 0x2119ec: 0x0  nop
    ctx->pc = 0x2119ecu;
    // NOP
label_2119f0:
    // 0x2119f0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2119f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2119f4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x2119f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x2119f8: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2119F8u;
    {
        const bool branch_taken_0x2119f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2119FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119F8u;
        // 0x2119fc: 0xaeb300b8  sw          $s3, 0xB8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 184), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119f8) {
            ctx->pc = 0x21196Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21196c;
        }
    }
    ctx->pc = 0x211A00u;
label_211a00:
    // 0x211a00: 0x87a4008c  lh          $a0, 0x8C($sp)
    ctx->pc = 0x211a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x211a04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211a08: 0x1082ffd3  beq         $a0, $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x211A08u;
    {
        const bool branch_taken_0x211a08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x211a08) {
            ctx->pc = 0x211958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211958;
        }
    }
    ctx->pc = 0x211A10u;
    // 0x211a10: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x211A10u;
    {
        const bool branch_taken_0x211a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A10u;
        // 0x211a14: 0x27a3008e  addiu       $v1, $sp, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a10) {
            ctx->pc = 0x211910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211910;
        }
    }
    ctx->pc = 0x211A18u;
label_211a18:
    // 0x211a18: 0x10650009  beq         $v1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x211A18u;
    {
        const bool branch_taken_0x211a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x211a18) {
            ctx->pc = 0x211A40u;
            goto label_211a40;
        }
    }
    ctx->pc = 0x211A20u;
label_211a20:
    // 0x211a20: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x211a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x211a24: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x211a24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x211a28: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x211a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x211a2c: 0x0  nop
    ctx->pc = 0x211a2cu;
    // NOP
    // 0x211a30: 0x0  nop
    ctx->pc = 0x211a30u;
    // NOP
    // 0x211a34: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211A34u;
    {
        const bool branch_taken_0x211a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x211a34) {
            ctx->pc = 0x211A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211a20;
        }
    }
    ctx->pc = 0x211A3Cu;
    // 0x211a3c: 0x0  nop
    ctx->pc = 0x211a3cu;
    // NOP
label_211a40:
    // 0x211a40: 0x1091023  subu        $v0, $t0, $t1
    ctx->pc = 0x211a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_211a44:
    // 0x211a44: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x211A44u;
    {
        const bool branch_taken_0x211a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A44u;
        // 0x211a48: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a44) {
            ctx->pc = 0x211CE4u;
            goto label_211ce4;
        }
    }
    ctx->pc = 0x211A4Cu;
label_211a4c:
    // 0x211a4c: 0x3c120051  lui         $s2, 0x51
    ctx->pc = 0x211a4cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)81 << 16));
    // 0x211a50: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x211a50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x211a54: 0x26527570  addiu       $s2, $s2, 0x7570
    ctx->pc = 0x211a54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 30064));
    // 0x211a58: 0x24a562a8  addiu       $a1, $a1, 0x62A8
    ctx->pc = 0x211a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    // 0x211a5c: 0xc070482  jal         func_1C1208
    ctx->pc = 0x211A5Cu;
    SET_GPR_U32(ctx, 31, 0x211A64u);
    ctx->pc = 0x211A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211A5Cu;
    // 0x211a60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x211A5Cu, 0x211A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211A64u;
label_211a64:
    // 0x211a64: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x211a64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x211a68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x211a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x211a6c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x211A6Cu;
    {
        const bool branch_taken_0x211a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x211A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A6Cu;
        // 0x211a70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a6c) {
            ctx->pc = 0x211A78u;
            goto label_211a78;
        }
    }
    ctx->pc = 0x211A74u;
    // 0x211a74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x211a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_211a78:
    // 0x211a78: 0x5080004d  beql        $a0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x211A78u;
    {
        const bool branch_taken_0x211a78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x211a78) {
            ctx->pc = 0x211A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211A78u;
            // 0x211a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211BB0u;
            goto label_211bb0;
        }
    }
    ctx->pc = 0x211A80u;
    // 0x211a80: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x211a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_211a84:
    // 0x211a84: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x211A84u;
    {
        const bool branch_taken_0x211a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A84u;
        // 0x211a88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a84) {
            ctx->pc = 0x211A94u;
            goto label_211a94;
        }
    }
    ctx->pc = 0x211A8Cu;
    // 0x211a8c: 0x131140  sll         $v0, $s3, 5
    ctx->pc = 0x211a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x211a90: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x211a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_211a94:
    // 0x211a94: 0xc04841c  jal         func_121070
    ctx->pc = 0x211A94u;
    SET_GPR_U32(ctx, 31, 0x211A9Cu);
    ctx->pc = 0x211A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211A94u;
    // 0x211a98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x211A94u, 0x211A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211A9Cu;
label_211a9c:
    // 0x211a9c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x211a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x211aa0: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x211AA0u;
    {
        const bool branch_taken_0x211aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AA0u;
        // 0x211aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211aa0) {
            ctx->pc = 0x211BD0u;
            goto label_211bd0;
        }
    }
    ctx->pc = 0x211AA8u;
    // 0x211aa8: 0x131140  sll         $v0, $s3, 5
    ctx->pc = 0x211aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x211aac: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x211AACu;
    {
        const bool branch_taken_0x211aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AACu;
        // 0x211ab0: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211aac) {
            ctx->pc = 0x211BD0u;
            goto label_211bd0;
        }
    }
    ctx->pc = 0x211AB4u;
label_211ab4:
    // 0x211ab4: 0x86a3000e  lh          $v1, 0xE($s5)
    ctx->pc = 0x211ab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 14)));
    // 0x211ab8: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x211ab8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949142)));
    // 0x211abc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x211ABCu;
    {
        const bool branch_taken_0x211abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211abc) {
            ctx->pc = 0x211AE0u;
            goto label_211ae0;
        }
    }
    ctx->pc = 0x211AC4u;
    // 0x211ac4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x211ac8: 0x86a3000c  lh          $v1, 0xC($s5)
    ctx->pc = 0x211ac8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x211acc: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x211accu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x211ad0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211AD0u;
    {
        const bool branch_taken_0x211ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211ad0) {
            ctx->pc = 0x211AE0u;
            goto label_211ae0;
        }
    }
    ctx->pc = 0x211AD8u;
    // 0x211ad8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x211AD8u;
    {
        const bool branch_taken_0x211ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AD8u;
        // 0x211adc: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ad8) {
            ctx->pc = 0x211AE4u;
            goto label_211ae4;
        }
    }
    ctx->pc = 0x211AE0u;
label_211ae0:
    // 0x211ae0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x211ae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_211ae4:
    // 0x211ae4: 0x8ea200b4  lw          $v0, 0xB4($s5)
    ctx->pc = 0x211ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 180)));
    // 0x211ae8: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x211AE8u;
    {
        const bool branch_taken_0x211ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211ae8) {
            ctx->pc = 0x211BECu;
            goto label_211bec;
        }
    }
    ctx->pc = 0x211AF0u;
    // 0x211af0: 0x8ea30034  lw          $v1, 0x34($s5)
    ctx->pc = 0x211af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x211af4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x211af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x211af8: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x211af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x211afc: 0x1462003b  bne         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x211AFCu;
    {
        const bool branch_taken_0x211afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211afc) {
            ctx->pc = 0x211BECu;
            goto label_211bec;
        }
    }
    ctx->pc = 0x211B04u;
label_211b04:
    // 0x211b04: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x211b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x211b08: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x211B08u;
    {
        const bool branch_taken_0x211b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B08u;
        // 0x211b0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b08) {
            ctx->pc = 0x211BF4u;
            goto label_211bf4;
        }
    }
    ctx->pc = 0x211B10u;
    // 0x211b10: 0x131140  sll         $v0, $s3, 5
    ctx->pc = 0x211b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x211b14: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x211B14u;
    {
        const bool branch_taken_0x211b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B14u;
        // 0x211b18: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b14) {
            ctx->pc = 0x211BF4u;
            goto label_211bf4;
        }
    }
    ctx->pc = 0x211B1Cu;
label_211b1c:
    // 0x211b1c: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x211b1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x211b20: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x211b20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949140)));
    // 0x211b24: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x211B24u;
    {
        const bool branch_taken_0x211b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211b24) {
            ctx->pc = 0x211B44u;
            goto label_211b44;
        }
    }
    ctx->pc = 0x211B2Cu;
    // 0x211b2c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x211b30: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x211b30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x211b34: 0x4410038  bgez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x211B34u;
    {
        const bool branch_taken_0x211b34 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x211b34) {
            ctx->pc = 0x211C18u;
            goto label_211c18;
        }
    }
    ctx->pc = 0x211B3Cu;
label_211b3c:
    // 0x211b3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x211B3Cu;
    {
        const bool branch_taken_0x211b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B3Cu;
        // 0x211b40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b3c) {
            ctx->pc = 0x211B48u;
            goto label_211b48;
        }
    }
    ctx->pc = 0x211B44u;
label_211b44:
    // 0x211b44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x211b44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211b48:
    // 0x211b48: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x211B48u;
    {
        const bool branch_taken_0x211b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211b48) {
            ctx->pc = 0x211C68u;
            goto label_211c68;
        }
    }
    ctx->pc = 0x211B50u;
    // 0x211b50: 0x8ea30034  lw          $v1, 0x34($s5)
    ctx->pc = 0x211b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x211b54: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x211b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x211b58: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x211b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x211b5c: 0x14620042  bne         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x211B5Cu;
    {
        const bool branch_taken_0x211b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211b5c) {
            ctx->pc = 0x211C68u;
            goto label_211c68;
        }
    }
    ctx->pc = 0x211B64u;
    // 0x211b64: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x211b68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x211b68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211b6c: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x211b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x211b70: 0xaea20084  sw          $v0, 0x84($s5)
    ctx->pc = 0x211b70u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 132), GPR_U32(ctx, 2));
    // 0x211b74: 0x8ea600a8  lw          $a2, 0xA8($s5)
    ctx->pc = 0x211b74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x211b78: 0x8ea300ac  lw          $v1, 0xAC($s5)
    ctx->pc = 0x211b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 172)));
    // 0x211b7c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x211b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211b80: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x211B80u;
    {
        const bool branch_taken_0x211b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x211B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B80u;
        // 0x211b84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b80) {
            ctx->pc = 0x211C34u;
            goto label_211c34;
        }
    }
    ctx->pc = 0x211B88u;
    // 0x211b88: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x211b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_211b8c:
    // 0x211b8c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x211b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x211b90: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x211b90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x211b94: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x211b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x211b98: 0x0  nop
    ctx->pc = 0x211b98u;
    // NOP
    // 0x211b9c: 0x0  nop
    ctx->pc = 0x211b9cu;
    // NOP
    // 0x211ba0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211BA0u;
    {
        const bool branch_taken_0x211ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211ba0) {
            ctx->pc = 0x211B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211b8c;
        }
    }
    ctx->pc = 0x211BA8u;
    // 0x211ba8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x211BA8u;
    {
        const bool branch_taken_0x211ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211ba8) {
            ctx->pc = 0x211C34u;
            goto label_211c34;
        }
    }
    ctx->pc = 0x211BB0u;
label_211bb0:
    // 0x211bb0: 0xc04841c  jal         func_121070
    ctx->pc = 0x211BB0u;
    SET_GPR_U32(ctx, 31, 0x211BB8u);
    ctx->pc = 0x211BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211BB0u;
    // 0x211bb4: 0x26a50039  addiu       $a1, $s5, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x211BB0u, 0x211BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211BB8u;
label_211bb8:
    // 0x211bb8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x211bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x211bbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211bc0: 0xc04841c  jal         func_121070
    ctx->pc = 0x211BC0u;
    SET_GPR_U32(ctx, 31, 0x211BC8u);
    ctx->pc = 0x211BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211BC0u;
    // 0x211bc4: 0x24a562a8  addiu       $a1, $a1, 0x62A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x211BC0u, 0x211BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211BC8u;
label_211bc8:
    // 0x211bc8: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x211BC8u;
    {
        const bool branch_taken_0x211bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BC8u;
        // 0x211bcc: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211bc8) {
            ctx->pc = 0x211A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211a84;
        }
    }
    ctx->pc = 0x211BD0u;
label_211bd0:
    // 0x211bd0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x211bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x211bd4: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x211BD4u;
    SET_GPR_U32(ctx, 31, 0x211BDCu);
    ctx->pc = 0x211BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211BD4u;
    // 0x211bd8: 0x2484b8f0  addiu       $a0, $a0, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x211BD4u, 0x211BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211BDCu;
label_211bdc:
    // 0x211bdc: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x211BDCu;
    {
        const bool branch_taken_0x211bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211bdc) {
            ctx->pc = 0x211AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211ae0;
        }
    }
    ctx->pc = 0x211BE4u;
    // 0x211be4: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x211BE4u;
    {
        const bool branch_taken_0x211be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BE4u;
        // 0x211be8: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211be4) {
            ctx->pc = 0x211AB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211ab4;
        }
    }
    ctx->pc = 0x211BECu;
label_211bec:
    // 0x211bec: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x211BECu;
    {
        const bool branch_taken_0x211bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BECu;
        // 0x211bf0: 0x36310200  ori         $s1, $s1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211bec) {
            ctx->pc = 0x211B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211b04;
        }
    }
    ctx->pc = 0x211BF4u;
label_211bf4:
    // 0x211bf4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211bf8: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x211bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x211bfc: 0x84437c5e  lh          $v1, 0x7C5E($v0)
    ctx->pc = 0x211bfcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x211c00: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x211c04: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x211c04u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x211c08: 0x1462ffce  bne         $v1, $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x211C08u;
    {
        const bool branch_taken_0x211c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x211C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C08u;
        // 0x211c0c: 0x24a57c50  addiu       $a1, $a1, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c08) {
            ctx->pc = 0x211B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211b44;
        }
    }
    ctx->pc = 0x211C10u;
    // 0x211c10: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x211C10u;
    {
        const bool branch_taken_0x211c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C10u;
        // 0x211c14: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c10) {
            ctx->pc = 0x211B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211b1c;
        }
    }
    ctx->pc = 0x211C18u;
label_211c18:
    // 0x211c18: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x211c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x211c1c: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x211C1Cu;
    SET_GPR_U32(ctx, 31, 0x211C24u);
    ctx->pc = 0x211C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C1Cu;
    // 0x211c20: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x211C1Cu, 0x211C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C24u;
label_211c24:
    // 0x211c24: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x211C24u;
    {
        const bool branch_taken_0x211c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211c24) {
            ctx->pc = 0x211B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211b3c;
        }
    }
    ctx->pc = 0x211C2Cu;
    // 0x211c2c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x211C2Cu;
    {
        const bool branch_taken_0x211c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C2Cu;
        // 0x211c30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c2c) {
            ctx->pc = 0x211B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211b48;
        }
    }
    ctx->pc = 0x211C34u;
label_211c34:
    // 0x211c34: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x211c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x211c38: 0x246315e0  addiu       $v1, $v1, 0x15E0
    ctx->pc = 0x211c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5600));
    // 0x211c3c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x211C3Cu;
    {
        const bool branch_taken_0x211c3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211c3c) {
            ctx->pc = 0x211C60u;
            goto label_211c60;
        }
    }
    ctx->pc = 0x211C44u;
label_211c44:
    // 0x211c44: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x211c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x211c48: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x211c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x211c4c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x211c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211c50: 0x0  nop
    ctx->pc = 0x211c50u;
    // NOP
    // 0x211c54: 0x0  nop
    ctx->pc = 0x211c54u;
    // NOP
    // 0x211c58: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211C58u;
    {
        const bool branch_taken_0x211c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211c58) {
            ctx->pc = 0x211C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211c44;
        }
    }
    ctx->pc = 0x211C60u;
label_211c60:
    // 0x211c60: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x211C60u;
    {
        const bool branch_taken_0x211c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C60u;
        // 0x211c64: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c60) {
            ctx->pc = 0x211A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211a44;
        }
    }
    ctx->pc = 0x211C68u;
label_211c68:
    // 0x211c68: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211c6c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211c70: 0xac607c28  sw          $zero, 0x7C28($v1)
    ctx->pc = 0x211c70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x211c74: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211c78: 0xac567c2c  sw          $s6, 0x7C2C($v0)
    ctx->pc = 0x211c78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x211c7c: 0xac747c30  sw          $s4, 0x7C30($v1)
    ctx->pc = 0x211c7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x211c80: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211c84: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211c88: 0xac527c34  sw          $s2, 0x7C34($v0)
    ctx->pc = 0x211c88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x211c8c: 0xac717c38  sw          $s1, 0x7C38($v1)
    ctx->pc = 0x211c8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x211c90: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x211c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211c94: 0x12c30008  beq         $s6, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x211C94u;
    {
        const bool branch_taken_0x211c94 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        ctx->pc = 0x211C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C94u;
        // 0x211c98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c94) {
            ctx->pc = 0x211CB8u;
            goto label_211cb8;
        }
    }
    ctx->pc = 0x211C9Cu;
    // 0x211c9c: 0x12830006  beq         $s4, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x211C9Cu;
    {
        const bool branch_taken_0x211c9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x211c9c) {
            ctx->pc = 0x211CB8u;
            goto label_211cb8;
        }
    }
    ctx->pc = 0x211CA4u;
    // 0x211ca4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x211ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211ca8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x211ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211cac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x211cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211cb0: 0xc0455f6  jal         func_1157D8
    ctx->pc = 0x211CB0u;
    SET_GPR_U32(ctx, 31, 0x211CB8u);
    ctx->pc = 0x211CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211CB0u;
    // 0x211cb4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1157D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1157D8u, 0x211CB0u, 0x211CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211CB8u;
label_211cb8:
    // 0x211cb8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211cc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211CC0u;
    {
        const bool branch_taken_0x211cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CC0u;
        // 0x211cc4: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cc0) {
            ctx->pc = 0x211CD0u;
            goto label_211cd0;
        }
    }
    ctx->pc = 0x211CC8u;
    // 0x211cc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x211CC8u;
    {
        const bool branch_taken_0x211cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CC8u;
        // 0x211ccc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cc8) {
            ctx->pc = 0x211CDCu;
            goto label_211cdc;
        }
    }
    ctx->pc = 0x211CD0u;
label_211cd0:
    // 0x211cd0: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x211cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x211cd4: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x211cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x211cd8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x211cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_211cdc:
    // 0x211cdc: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x211CDCu;
    {
        const bool branch_taken_0x211cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211cdc) {
            ctx->pc = 0x211A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211a44;
        }
    }
    ctx->pc = 0x211CE4u;
label_211ce4:
    // 0x211ce4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x211ce4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211ce8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x211ce8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211cec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x211cecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211cf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x211cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211cf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211cf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211cf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x211cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211cfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211d00: 0x3e00008  jr          $ra
    ctx->pc = 0x211D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D00u;
        // 0x211d04: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211D08u;
    // 0x211d08: 0x0  nop
    ctx->pc = 0x211d08u;
    // NOP
    // 0x211d0c: 0x0  nop
    ctx->pc = 0x211d0cu;
    // NOP
    ctx->pc = 0x211d10u;
}
