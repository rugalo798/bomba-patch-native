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

// Function: sub_001728E8
// Address: 0x1728e8 - 0x172ab8
void sub_001728E8_0x1728e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001728E8_0x1728e8");
#endif

    switch (ctx->pc) {
        case 0x1728e8u: goto label_1728e8;
        case 0x1728ecu: goto label_1728ec;
        case 0x1728f0u: goto label_1728f0;
        case 0x1728f4u: goto label_1728f4;
        case 0x1728f8u: goto label_1728f8;
        case 0x1728fcu: goto label_1728fc;
        case 0x172900u: goto label_172900;
        case 0x172904u: goto label_172904;
        case 0x172908u: goto label_172908;
        case 0x17290cu: goto label_17290c;
        case 0x172910u: goto label_172910;
        case 0x172914u: goto label_172914;
        case 0x172918u: goto label_172918;
        case 0x17291cu: goto label_17291c;
        case 0x172920u: goto label_172920;
        case 0x172924u: goto label_172924;
        case 0x172928u: goto label_172928;
        case 0x17292cu: goto label_17292c;
        case 0x172930u: goto label_172930;
        case 0x172934u: goto label_172934;
        case 0x172938u: goto label_172938;
        case 0x17293cu: goto label_17293c;
        case 0x172940u: goto label_172940;
        case 0x172944u: goto label_172944;
        case 0x172948u: goto label_172948;
        case 0x17294cu: goto label_17294c;
        case 0x172950u: goto label_172950;
        case 0x172954u: goto label_172954;
        case 0x172958u: goto label_172958;
        case 0x17295cu: goto label_17295c;
        case 0x172960u: goto label_172960;
        case 0x172964u: goto label_172964;
        case 0x172968u: goto label_172968;
        case 0x17296cu: goto label_17296c;
        case 0x172970u: goto label_172970;
        case 0x172974u: goto label_172974;
        case 0x172978u: goto label_172978;
        case 0x17297cu: goto label_17297c;
        case 0x172980u: goto label_172980;
        case 0x172984u: goto label_172984;
        case 0x172988u: goto label_172988;
        case 0x17298cu: goto label_17298c;
        case 0x172990u: goto label_172990;
        case 0x172994u: goto label_172994;
        case 0x172998u: goto label_172998;
        case 0x17299cu: goto label_17299c;
        case 0x1729a0u: goto label_1729a0;
        case 0x1729a4u: goto label_1729a4;
        case 0x1729a8u: goto label_1729a8;
        case 0x1729acu: goto label_1729ac;
        case 0x1729b0u: goto label_1729b0;
        case 0x1729b4u: goto label_1729b4;
        case 0x1729b8u: goto label_1729b8;
        case 0x1729bcu: goto label_1729bc;
        case 0x1729c0u: goto label_1729c0;
        case 0x1729c4u: goto label_1729c4;
        case 0x1729c8u: goto label_1729c8;
        case 0x1729ccu: goto label_1729cc;
        case 0x1729d0u: goto label_1729d0;
        case 0x1729d4u: goto label_1729d4;
        case 0x1729d8u: goto label_1729d8;
        case 0x1729dcu: goto label_1729dc;
        case 0x1729e0u: goto label_1729e0;
        case 0x1729e4u: goto label_1729e4;
        case 0x1729e8u: goto label_1729e8;
        case 0x1729ecu: goto label_1729ec;
        case 0x1729f0u: goto label_1729f0;
        case 0x1729f4u: goto label_1729f4;
        case 0x1729f8u: goto label_1729f8;
        case 0x1729fcu: goto label_1729fc;
        case 0x172a00u: goto label_172a00;
        case 0x172a04u: goto label_172a04;
        case 0x172a08u: goto label_172a08;
        case 0x172a0cu: goto label_172a0c;
        case 0x172a10u: goto label_172a10;
        case 0x172a14u: goto label_172a14;
        case 0x172a18u: goto label_172a18;
        case 0x172a1cu: goto label_172a1c;
        case 0x172a20u: goto label_172a20;
        case 0x172a24u: goto label_172a24;
        case 0x172a28u: goto label_172a28;
        case 0x172a2cu: goto label_172a2c;
        case 0x172a30u: goto label_172a30;
        case 0x172a34u: goto label_172a34;
        case 0x172a38u: goto label_172a38;
        case 0x172a3cu: goto label_172a3c;
        case 0x172a40u: goto label_172a40;
        case 0x172a44u: goto label_172a44;
        case 0x172a48u: goto label_172a48;
        case 0x172a4cu: goto label_172a4c;
        case 0x172a50u: goto label_172a50;
        case 0x172a54u: goto label_172a54;
        case 0x172a58u: goto label_172a58;
        case 0x172a5cu: goto label_172a5c;
        case 0x172a60u: goto label_172a60;
        case 0x172a64u: goto label_172a64;
        case 0x172a68u: goto label_172a68;
        case 0x172a6cu: goto label_172a6c;
        case 0x172a70u: goto label_172a70;
        case 0x172a74u: goto label_172a74;
        case 0x172a78u: goto label_172a78;
        case 0x172a7cu: goto label_172a7c;
        case 0x172a80u: goto label_172a80;
        case 0x172a84u: goto label_172a84;
        case 0x172a88u: goto label_172a88;
        case 0x172a8cu: goto label_172a8c;
        case 0x172a90u: goto label_172a90;
        case 0x172a94u: goto label_172a94;
        case 0x172a98u: goto label_172a98;
        case 0x172a9cu: goto label_172a9c;
        case 0x172aa0u: goto label_172aa0;
        case 0x172aa4u: goto label_172aa4;
        case 0x172aa8u: goto label_172aa8;
        case 0x172aacu: goto label_172aac;
        case 0x172ab0u: goto label_172ab0;
        case 0x172ab4u: goto label_172ab4;
        default: break;
    }

    ctx->pc = 0x1728e8u;

label_1728e8:
    // 0x1728e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1728e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1728ec:
    // 0x1728ec: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1728ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1728f0:
    // 0x1728f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1728f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1728f4:
    // 0x1728f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1728f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1728f8:
    // 0x1728f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1728f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1728fc:
    // 0x1728fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1728fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_172900:
    // 0x172900: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_172904:
    if (ctx->pc == 0x172904u) {
        ctx->pc = 0x172904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172900u;
        // 0x172904: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172908u;
        goto label_172908;
    }
    ctx->pc = 0x172900u;
    {
        const bool branch_taken_0x172900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x172904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172900u;
        // 0x172904: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172900) {
            ctx->pc = 0x172930u;
            goto label_172930;
        }
    }
    ctx->pc = 0x172908u;
label_172908:
    // 0x172908: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_17290c:
    // 0x17290c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17290cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172910:
    // 0x172910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172914:
    // 0x172914: 0x2484e4c8  addiu       $a0, $a0, -0x1B38
    ctx->pc = 0x172914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960328));
label_172918:
    // 0x172918: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172918u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_17291c:
    // 0x17291c: 0x24a5e410  addiu       $a1, $a1, -0x1BF0
    ctx->pc = 0x17291cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
label_172920:
    // 0x172920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172924:
    // 0x172924: 0x805c896  j           func_172258
label_172928:
    if (ctx->pc == 0x172928u) {
        ctx->pc = 0x172928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172924u;
        // 0x172928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17292Cu;
        goto label_17292c;
    }
    ctx->pc = 0x172924u;
    ctx->pc = 0x172928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172924u;
    // 0x172928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x17292Cu;
label_17292c:
    // 0x17292c: 0x0  nop
    ctx->pc = 0x17292cu;
    // NOP
label_172930:
    // 0x172930: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x172930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_172934:
    // 0x172934: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_172938:
    if (ctx->pc == 0x172938u) {
        ctx->pc = 0x172938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172934u;
        // 0x172938: 0x8e280004  lw          $t0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17293Cu;
        goto label_17293c;
    }
    ctx->pc = 0x172934u;
    {
        const bool branch_taken_0x172934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172934) {
            ctx->pc = 0x172938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172934u;
            // 0x172938: 0x8e280004  lw          $t0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172960u;
            goto label_172960;
        }
    }
    ctx->pc = 0x17293Cu;
label_17293c:
    // 0x17293c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17293cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172940:
    // 0x172940: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172944:
    // 0x172944: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172944u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172948:
    // 0x172948: 0x2484e4d8  addiu       $a0, $a0, -0x1B28
    ctx->pc = 0x172948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960344));
label_17294c:
    // 0x17294c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17294cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172950:
    // 0x172950: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x172950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
label_172954:
    // 0x172954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172958:
    // 0x172958: 0x805c896  j           func_172258
label_17295c:
    if (ctx->pc == 0x17295Cu) {
        ctx->pc = 0x17295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172958u;
        // 0x17295c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172960u;
        goto label_172960;
    }
    ctx->pc = 0x172958u;
    ctx->pc = 0x17295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172958u;
    // 0x17295c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172960u;
label_172960:
    // 0x172960: 0x1900003b  blez        $t0, . + 4 + (0x3B << 2)
label_172964:
    if (ctx->pc == 0x172964u) {
        ctx->pc = 0x172964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172960u;
        // 0x172964: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172968u;
        goto label_172968;
    }
    ctx->pc = 0x172960u;
    {
        const bool branch_taken_0x172960 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x172964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172960u;
        // 0x172964: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172960) {
            ctx->pc = 0x172A50u;
            goto label_172a50;
        }
    }
    ctx->pc = 0x172968u;
label_172968:
    // 0x172968: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x172968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_17296c:
    // 0x17296c: 0x10a00038  beqz        $a1, . + 4 + (0x38 << 2)
label_172970:
    if (ctx->pc == 0x172970u) {
        ctx->pc = 0x172970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17296Cu;
        // 0x172970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172974u;
        goto label_172974;
    }
    ctx->pc = 0x17296Cu;
    {
        const bool branch_taken_0x17296c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x172970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17296Cu;
        // 0x172970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17296c) {
            ctx->pc = 0x172A50u;
            goto label_172a50;
        }
    }
    ctx->pc = 0x172974u;
label_172974:
    // 0x172974: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
label_172978:
    if (ctx->pc == 0x172978u) {
        ctx->pc = 0x17297Cu;
        goto label_17297c;
    }
    ctx->pc = 0x172974u;
    {
        const bool branch_taken_0x172974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x172974) {
            ctx->pc = 0x172A10u;
            goto label_172a10;
        }
    }
    ctx->pc = 0x17297Cu;
label_17297c:
    // 0x17297c: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x17297cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_172980:
    // 0x172980: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x172980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_172984:
    // 0x172984: 0xa71823  subu        $v1, $a1, $a3
    ctx->pc = 0x172984u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_172988:
    // 0x172988: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x172988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_17298c:
    // 0x17298c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_172990:
    if (ctx->pc == 0x172990u) {
        ctx->pc = 0x172990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17298Cu;
        // 0x172990: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172994u;
        goto label_172994;
    }
    ctx->pc = 0x17298Cu;
    {
        const bool branch_taken_0x17298c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17298Cu;
        // 0x172990: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17298c) {
            ctx->pc = 0x1729C0u;
            goto label_1729c0;
        }
    }
    ctx->pc = 0x172994u;
label_172994:
    // 0x172994: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x172994u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_172998:
    // 0x172998: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x172998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_17299c:
    // 0x17299c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x17299cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1729a0:
    // 0x1729a0: 0x102300b  movn        $a2, $t0, $v0
    ctx->pc = 0x1729a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
label_1729a4:
    // 0x1729a4: 0xc06fb52  jal         func_1BED48
label_1729a8:
    if (ctx->pc == 0x1729A8u) {
        ctx->pc = 0x1729A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1729A4u;
        // 0x1729a8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1729ACu;
        goto label_1729ac;
    }
    ctx->pc = 0x1729A4u;
    SET_GPR_U32(ctx, 31, 0x1729ACu);
    ctx->pc = 0x1729A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729A4u;
    // 0x1729a8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1729A4u, 0x1729ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1729ACu;
label_1729ac:
    // 0x1729ac: 0x8e290004  lw          $t1, 0x4($s1)
    ctx->pc = 0x1729acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1729b0:
    // 0x1729b0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1729b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1729b4:
    // 0x1729b4: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x1729b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1729b8:
    // 0x1729b8: 0xa71823  subu        $v1, $a1, $a3
    ctx->pc = 0x1729b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_1729bc:
    // 0x1729bc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1729bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1729c0:
    // 0x1729c0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1729c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1729c4:
    // 0x1729c4: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x1729c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1729c8:
    // 0x1729c8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_1729cc:
    if (ctx->pc == 0x1729CCu) {
        ctx->pc = 0x1729CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1729C8u;
        // 0x1729cc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1729D0u;
        goto label_1729d0;
    }
    ctx->pc = 0x1729C8u;
    {
        const bool branch_taken_0x1729c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1729c8) {
            ctx->pc = 0x1729CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1729C8u;
            // 0x1729cc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1729F4u;
            goto label_1729f4;
        }
    }
    ctx->pc = 0x1729D0u;
label_1729d0:
    // 0x1729d0: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x1729d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1729d4:
    // 0x1729d4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1729d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1729d8:
    // 0x1729d8: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x1729d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_1729dc:
    // 0x1729dc: 0x122300b  movn        $a2, $t1, $v0
    ctx->pc = 0x1729dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 9));
label_1729e0:
    // 0x1729e0: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x1729e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1729e4:
    // 0x1729e4: 0xc06fb52  jal         func_1BED48
label_1729e8:
    if (ctx->pc == 0x1729E8u) {
        ctx->pc = 0x1729E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1729E4u;
        // 0x1729e8: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1729ECu;
        goto label_1729ec;
    }
    ctx->pc = 0x1729E4u;
    SET_GPR_U32(ctx, 31, 0x1729ECu);
    ctx->pc = 0x1729E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729E4u;
    // 0x1729e8: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1729E4u, 0x1729ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1729ECu;
label_1729ec:
    // 0x1729ec: 0x8e290004  lw          $t1, 0x4($s1)
    ctx->pc = 0x1729ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1729f0:
    // 0x1729f0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1729f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1729f4:
    // 0x1729f4: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x1729f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_1729f8:
    // 0x1729f8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1729f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1729fc:
    // 0x1729fc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1729fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_172a00:
    // 0x172a00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x172a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_172a04:
    // 0x172a04: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x172a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_172a08:
    // 0x172a08: 0x10000011  b           . + 4 + (0x11 << 2)
label_172a0c:
    if (ctx->pc == 0x172A0Cu) {
        ctx->pc = 0x172A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A08u;
        // 0x172a0c: 0xae040034  sw          $a0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A10u;
        goto label_172a10;
    }
    ctx->pc = 0x172A08u;
    {
        const bool branch_taken_0x172a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A08u;
        // 0x172a0c: 0xae040034  sw          $a0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172a08) {
            ctx->pc = 0x172A50u;
            goto label_172a50;
        }
    }
    ctx->pc = 0x172A10u;
label_172a10:
    // 0x172a10: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_172a14:
    if (ctx->pc == 0x172A14u) {
        ctx->pc = 0x172A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A10u;
        // 0x172a14: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A18u;
        goto label_172a18;
    }
    ctx->pc = 0x172A10u;
    {
        const bool branch_taken_0x172a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x172a10) {
            ctx->pc = 0x172A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172A10u;
            // 0x172a14: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172A38u;
            goto label_172a38;
        }
    }
    ctx->pc = 0x172A18u;
label_172a18:
    // 0x172a18: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x172a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_172a1c:
    // 0x172a1c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x172a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_172a20:
    // 0x172a20: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x172a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_172a24:
    // 0x172a24: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x172a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_172a28:
    // 0x172a28: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x172a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_172a2c:
    // 0x172a2c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x172a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_172a30:
    // 0x172a30: 0x10000007  b           . + 4 + (0x7 << 2)
label_172a34:
    if (ctx->pc == 0x172A34u) {
        ctx->pc = 0x172A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A30u;
        // 0x172a34: 0xae04002c  sw          $a0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A38u;
        goto label_172a38;
    }
    ctx->pc = 0x172A30u;
    {
        const bool branch_taken_0x172a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A30u;
        // 0x172a34: 0xae04002c  sw          $a0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172a30) {
            ctx->pc = 0x172A50u;
            goto label_172a50;
        }
    }
    ctx->pc = 0x172A38u;
label_172a38:
    // 0x172a38: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x172a38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_172a3c:
    // 0x172a3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_172a40:
    if (ctx->pc == 0x172A40u) {
        ctx->pc = 0x172A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A3Cu;
        // 0x172a40: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A44u;
        goto label_172a44;
    }
    ctx->pc = 0x172A3Cu;
    {
        const bool branch_taken_0x172a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A3Cu;
        // 0x172a40: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172a3c) {
            ctx->pc = 0x172A50u;
            goto label_172a50;
        }
    }
    ctx->pc = 0x172A44u;
label_172a44:
    // 0x172a44: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x172a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_172a48:
    // 0x172a48: 0x40f809  jalr        $v0
label_172a4c:
    if (ctx->pc == 0x172A4Cu) {
        ctx->pc = 0x172A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A48u;
        // 0x172a4c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A50u;
        goto label_172a50;
    }
    ctx->pc = 0x172A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172A50u);
        ctx->pc = 0x172A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A48u;
        // 0x172a4c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172A48u, 0x172A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172A50u;
label_172a50:
    // 0x172a50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172a50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172a54:
    // 0x172a54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172a54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172a58:
    // 0x172a58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172a5c:
    // 0x172a5c: 0x3e00008  jr          $ra
label_172a60:
    if (ctx->pc == 0x172A60u) {
        ctx->pc = 0x172A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A5Cu;
        // 0x172a60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A64u;
        goto label_172a64;
    }
    ctx->pc = 0x172A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A5Cu;
        // 0x172a60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172A64u;
label_172a64:
    // 0x172a64: 0x0  nop
    ctx->pc = 0x172a64u;
    // NOP
label_172a68:
    // 0x172a68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_172a6c:
    // 0x172a6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_172a70:
    // 0x172a70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_172a74:
    // 0x172a74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x172a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_172a78:
    // 0x172a78: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x172a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_172a7c:
    // 0x172a7c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x172a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_172a80:
    // 0x172a80: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x172a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_172a84:
    // 0x172a84: 0xc05c5f6  jal         func_1717D8
label_172a88:
    if (ctx->pc == 0x172A88u) {
        ctx->pc = 0x172A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A84u;
        // 0x172a88: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A8Cu;
        goto label_172a8c;
    }
    ctx->pc = 0x172A84u;
    SET_GPR_U32(ctx, 31, 0x172A8Cu);
    ctx->pc = 0x172A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172A84u;
    // 0x172a88: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x172A84u, 0x172A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172A8Cu;
label_172a8c:
    // 0x172a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x172a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_172a90:
    // 0x172a90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x172a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_172a94:
    // 0x172a94: 0xc05caae  jal         func_172AB8
label_172a98:
    if (ctx->pc == 0x172A98u) {
        ctx->pc = 0x172A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A94u;
        // 0x172a98: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172A9Cu;
        goto label_172a9c;
    }
    ctx->pc = 0x172A94u;
    SET_GPR_U32(ctx, 31, 0x172A9Cu);
    ctx->pc = 0x172A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172A94u;
    // 0x172a98: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x172A94u, 0x172A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172A9Cu;
label_172a9c:
    // 0x172a9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172a9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172aa0:
    // 0x172aa0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172aa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172aa4:
    // 0x172aa4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x172aa4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172aa8:
    // 0x172aa8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x172aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_172aac:
    // 0x172aac: 0x805c5fc  j           func_1717F0
label_172ab0:
    if (ctx->pc == 0x172AB0u) {
        ctx->pc = 0x172AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172AACu;
        // 0x172ab0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172AB4u;
        goto label_172ab4;
    }
    ctx->pc = 0x172AACu;
    ctx->pc = 0x172AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172AACu;
    // 0x172ab0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x172AB4u;
label_172ab4:
    // 0x172ab4: 0x0  nop
    ctx->pc = 0x172ab4u;
    // NOP
    ctx->pc = 0x172ab8u;
}
