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

// Function: sub_00172AB8
// Address: 0x172ab8 - 0x172d00
void sub_00172AB8_0x172ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172AB8_0x172ab8");
#endif

    switch (ctx->pc) {
        case 0x172ab8u: goto label_172ab8;
        case 0x172abcu: goto label_172abc;
        case 0x172ac0u: goto label_172ac0;
        case 0x172ac4u: goto label_172ac4;
        case 0x172ac8u: goto label_172ac8;
        case 0x172accu: goto label_172acc;
        case 0x172ad0u: goto label_172ad0;
        case 0x172ad4u: goto label_172ad4;
        case 0x172ad8u: goto label_172ad8;
        case 0x172adcu: goto label_172adc;
        case 0x172ae0u: goto label_172ae0;
        case 0x172ae4u: goto label_172ae4;
        case 0x172ae8u: goto label_172ae8;
        case 0x172aecu: goto label_172aec;
        case 0x172af0u: goto label_172af0;
        case 0x172af4u: goto label_172af4;
        case 0x172af8u: goto label_172af8;
        case 0x172afcu: goto label_172afc;
        case 0x172b00u: goto label_172b00;
        case 0x172b04u: goto label_172b04;
        case 0x172b08u: goto label_172b08;
        case 0x172b0cu: goto label_172b0c;
        case 0x172b10u: goto label_172b10;
        case 0x172b14u: goto label_172b14;
        case 0x172b18u: goto label_172b18;
        case 0x172b1cu: goto label_172b1c;
        case 0x172b20u: goto label_172b20;
        case 0x172b24u: goto label_172b24;
        case 0x172b28u: goto label_172b28;
        case 0x172b2cu: goto label_172b2c;
        case 0x172b30u: goto label_172b30;
        case 0x172b34u: goto label_172b34;
        case 0x172b38u: goto label_172b38;
        case 0x172b3cu: goto label_172b3c;
        case 0x172b40u: goto label_172b40;
        case 0x172b44u: goto label_172b44;
        case 0x172b48u: goto label_172b48;
        case 0x172b4cu: goto label_172b4c;
        case 0x172b50u: goto label_172b50;
        case 0x172b54u: goto label_172b54;
        case 0x172b58u: goto label_172b58;
        case 0x172b5cu: goto label_172b5c;
        case 0x172b60u: goto label_172b60;
        case 0x172b64u: goto label_172b64;
        case 0x172b68u: goto label_172b68;
        case 0x172b6cu: goto label_172b6c;
        case 0x172b70u: goto label_172b70;
        case 0x172b74u: goto label_172b74;
        case 0x172b78u: goto label_172b78;
        case 0x172b7cu: goto label_172b7c;
        case 0x172b80u: goto label_172b80;
        case 0x172b84u: goto label_172b84;
        case 0x172b88u: goto label_172b88;
        case 0x172b8cu: goto label_172b8c;
        case 0x172b90u: goto label_172b90;
        case 0x172b94u: goto label_172b94;
        case 0x172b98u: goto label_172b98;
        case 0x172b9cu: goto label_172b9c;
        case 0x172ba0u: goto label_172ba0;
        case 0x172ba4u: goto label_172ba4;
        case 0x172ba8u: goto label_172ba8;
        case 0x172bacu: goto label_172bac;
        case 0x172bb0u: goto label_172bb0;
        case 0x172bb4u: goto label_172bb4;
        case 0x172bb8u: goto label_172bb8;
        case 0x172bbcu: goto label_172bbc;
        case 0x172bc0u: goto label_172bc0;
        case 0x172bc4u: goto label_172bc4;
        case 0x172bc8u: goto label_172bc8;
        case 0x172bccu: goto label_172bcc;
        case 0x172bd0u: goto label_172bd0;
        case 0x172bd4u: goto label_172bd4;
        case 0x172bd8u: goto label_172bd8;
        case 0x172bdcu: goto label_172bdc;
        case 0x172be0u: goto label_172be0;
        case 0x172be4u: goto label_172be4;
        case 0x172be8u: goto label_172be8;
        case 0x172becu: goto label_172bec;
        case 0x172bf0u: goto label_172bf0;
        case 0x172bf4u: goto label_172bf4;
        case 0x172bf8u: goto label_172bf8;
        case 0x172bfcu: goto label_172bfc;
        case 0x172c00u: goto label_172c00;
        case 0x172c04u: goto label_172c04;
        case 0x172c08u: goto label_172c08;
        case 0x172c0cu: goto label_172c0c;
        case 0x172c10u: goto label_172c10;
        case 0x172c14u: goto label_172c14;
        case 0x172c18u: goto label_172c18;
        case 0x172c1cu: goto label_172c1c;
        case 0x172c20u: goto label_172c20;
        case 0x172c24u: goto label_172c24;
        case 0x172c28u: goto label_172c28;
        case 0x172c2cu: goto label_172c2c;
        case 0x172c30u: goto label_172c30;
        case 0x172c34u: goto label_172c34;
        case 0x172c38u: goto label_172c38;
        case 0x172c3cu: goto label_172c3c;
        case 0x172c40u: goto label_172c40;
        case 0x172c44u: goto label_172c44;
        case 0x172c48u: goto label_172c48;
        case 0x172c4cu: goto label_172c4c;
        case 0x172c50u: goto label_172c50;
        case 0x172c54u: goto label_172c54;
        case 0x172c58u: goto label_172c58;
        case 0x172c5cu: goto label_172c5c;
        case 0x172c60u: goto label_172c60;
        case 0x172c64u: goto label_172c64;
        case 0x172c68u: goto label_172c68;
        case 0x172c6cu: goto label_172c6c;
        case 0x172c70u: goto label_172c70;
        case 0x172c74u: goto label_172c74;
        case 0x172c78u: goto label_172c78;
        case 0x172c7cu: goto label_172c7c;
        case 0x172c80u: goto label_172c80;
        case 0x172c84u: goto label_172c84;
        case 0x172c88u: goto label_172c88;
        case 0x172c8cu: goto label_172c8c;
        case 0x172c90u: goto label_172c90;
        case 0x172c94u: goto label_172c94;
        case 0x172c98u: goto label_172c98;
        case 0x172c9cu: goto label_172c9c;
        case 0x172ca0u: goto label_172ca0;
        case 0x172ca4u: goto label_172ca4;
        case 0x172ca8u: goto label_172ca8;
        case 0x172cacu: goto label_172cac;
        case 0x172cb0u: goto label_172cb0;
        case 0x172cb4u: goto label_172cb4;
        case 0x172cb8u: goto label_172cb8;
        case 0x172cbcu: goto label_172cbc;
        case 0x172cc0u: goto label_172cc0;
        case 0x172cc4u: goto label_172cc4;
        case 0x172cc8u: goto label_172cc8;
        case 0x172cccu: goto label_172ccc;
        case 0x172cd0u: goto label_172cd0;
        case 0x172cd4u: goto label_172cd4;
        case 0x172cd8u: goto label_172cd8;
        case 0x172cdcu: goto label_172cdc;
        case 0x172ce0u: goto label_172ce0;
        case 0x172ce4u: goto label_172ce4;
        case 0x172ce8u: goto label_172ce8;
        case 0x172cecu: goto label_172cec;
        case 0x172cf0u: goto label_172cf0;
        case 0x172cf4u: goto label_172cf4;
        case 0x172cf8u: goto label_172cf8;
        case 0x172cfcu: goto label_172cfc;
        default: break;
    }

    ctx->pc = 0x172ab8u;

label_172ab8:
    // 0x172ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_172abc:
    // 0x172abc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_172ac0:
    // 0x172ac0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_172ac4:
    // 0x172ac4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x172ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_172ac8:
    // 0x172ac8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x172ac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_172acc:
    // 0x172acc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_172ad0:
    if (ctx->pc == 0x172AD0u) {
        ctx->pc = 0x172AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172ACCu;
        // 0x172ad0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172AD4u;
        goto label_172ad4;
    }
    ctx->pc = 0x172ACCu;
    {
        const bool branch_taken_0x172acc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x172AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172ACCu;
        // 0x172ad0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172acc) {
            ctx->pc = 0x172AF8u;
            goto label_172af8;
        }
    }
    ctx->pc = 0x172AD4u;
label_172ad4:
    // 0x172ad4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172ad8:
    // 0x172ad8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172adc:
    // 0x172adc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172adcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172ae0:
    // 0x172ae0: 0x2484e4e8  addiu       $a0, $a0, -0x1B18
    ctx->pc = 0x172ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960360));
label_172ae4:
    // 0x172ae4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172ae4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172ae8:
    // 0x172ae8: 0x24a5e410  addiu       $a1, $a1, -0x1BF0
    ctx->pc = 0x172ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
label_172aec:
    // 0x172aec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172af0:
    // 0x172af0: 0x805c896  j           func_172258
label_172af4:
    if (ctx->pc == 0x172AF4u) {
        ctx->pc = 0x172AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172AF0u;
        // 0x172af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172AF8u;
        goto label_172af8;
    }
    ctx->pc = 0x172AF0u;
    ctx->pc = 0x172AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172AF0u;
    // 0x172af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172AF8u;
label_172af8:
    // 0x172af8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x172af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_172afc:
    // 0x172afc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_172b00:
    if (ctx->pc == 0x172B00u) {
        ctx->pc = 0x172B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172AFCu;
        // 0x172b00: 0x8e060020  lw          $a2, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B04u;
        goto label_172b04;
    }
    ctx->pc = 0x172AFCu;
    {
        const bool branch_taken_0x172afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172afc) {
            ctx->pc = 0x172B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172AFCu;
            // 0x172b00: 0x8e060020  lw          $a2, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172B28u;
            goto label_172b28;
        }
    }
    ctx->pc = 0x172B04u;
label_172b04:
    // 0x172b04: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172b08:
    // 0x172b08: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172b0c:
    // 0x172b0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172b0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172b10:
    // 0x172b10: 0x2484e4f8  addiu       $a0, $a0, -0x1B08
    ctx->pc = 0x172b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960376));
label_172b14:
    // 0x172b14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172b14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172b18:
    // 0x172b18: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x172b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
label_172b1c:
    // 0x172b1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172b20:
    // 0x172b20: 0x805c896  j           func_172258
label_172b24:
    if (ctx->pc == 0x172B24u) {
        ctx->pc = 0x172B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B20u;
        // 0x172b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B28u;
        goto label_172b28;
    }
    ctx->pc = 0x172B20u;
    ctx->pc = 0x172B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172B20u;
    // 0x172b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172B28u;
label_172b28:
    // 0x172b28: 0x54c0000b  bnel        $a2, $zero, . + 4 + (0xB << 2)
label_172b2c:
    if (ctx->pc == 0x172B2Cu) {
        ctx->pc = 0x172B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B28u;
        // 0x172b2c: 0x8e270004  lw          $a3, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B30u;
        goto label_172b30;
    }
    ctx->pc = 0x172B28u;
    {
        const bool branch_taken_0x172b28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x172b28) {
            ctx->pc = 0x172B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172B28u;
            // 0x172b2c: 0x8e270004  lw          $a3, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172B58u;
            goto label_172b58;
        }
    }
    ctx->pc = 0x172B30u;
label_172b30:
    // 0x172b30: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172b34:
    // 0x172b34: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172b38:
    // 0x172b38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172b38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172b3c:
    // 0x172b3c: 0x2484e508  addiu       $a0, $a0, -0x1AF8
    ctx->pc = 0x172b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960392));
label_172b40:
    // 0x172b40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172b40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172b44:
    // 0x172b44: 0x24a5e4b0  addiu       $a1, $a1, -0x1B50
    ctx->pc = 0x172b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960304));
label_172b48:
    // 0x172b48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172b4c:
    // 0x172b4c: 0x805c896  j           func_172258
label_172b50:
    if (ctx->pc == 0x172B50u) {
        ctx->pc = 0x172B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B4Cu;
        // 0x172b50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B54u;
        goto label_172b54;
    }
    ctx->pc = 0x172B4Cu;
    ctx->pc = 0x172B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172B4Cu;
    // 0x172b50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x172B54u;
label_172b54:
    // 0x172b54: 0x0  nop
    ctx->pc = 0x172b54u;
    // NOP
label_172b58:
    // 0x172b58: 0x58e0004a  blezl       $a3, . + 4 + (0x4A << 2)
label_172b5c:
    if (ctx->pc == 0x172B5Cu) {
        ctx->pc = 0x172B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B58u;
        // 0x172b5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B60u;
        goto label_172b60;
    }
    ctx->pc = 0x172B58u;
    {
        const bool branch_taken_0x172b58 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x172b58) {
            ctx->pc = 0x172B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172B58u;
            // 0x172b5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172C84u;
            goto label_172c84;
        }
    }
    ctx->pc = 0x172B60u;
label_172b60:
    // 0x172b60: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x172b60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_172b64:
    // 0x172b64: 0x51000047  beql        $t0, $zero, . + 4 + (0x47 << 2)
label_172b68:
    if (ctx->pc == 0x172B68u) {
        ctx->pc = 0x172B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B64u;
        // 0x172b68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B6Cu;
        goto label_172b6c;
    }
    ctx->pc = 0x172B64u;
    {
        const bool branch_taken_0x172b64 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x172b64) {
            ctx->pc = 0x172B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172B64u;
            // 0x172b68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172C84u;
            goto label_172c84;
        }
    }
    ctx->pc = 0x172B6Cu;
label_172b6c:
    // 0x172b6c: 0x14a0001e  bnez        $a1, . + 4 + (0x1E << 2)
label_172b70:
    if (ctx->pc == 0x172B70u) {
        ctx->pc = 0x172B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B6Cu;
        // 0x172b70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B74u;
        goto label_172b74;
    }
    ctx->pc = 0x172B6Cu;
    {
        const bool branch_taken_0x172b6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x172B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B6Cu;
        // 0x172b70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b6c) {
            ctx->pc = 0x172BE8u;
            goto label_172be8;
        }
    }
    ctx->pc = 0x172B74u;
label_172b74:
    // 0x172b74: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x172b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_172b78:
    // 0x172b78: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
label_172b7c:
    if (ctx->pc == 0x172B7Cu) {
        ctx->pc = 0x172B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B78u;
        // 0x172b7c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x172B80u;
        goto label_172b80;
    }
    ctx->pc = 0x172B78u;
    {
        const bool branch_taken_0x172b78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x172b78) {
            ctx->pc = 0x172B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172B78u;
            // 0x172b7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x172B80u;
            goto label_172b80;
        }
    }
    ctx->pc = 0x172B80u;
label_172b80:
    // 0x172b80: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x172b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_172b84:
    // 0x172b84: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x172b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_172b88:
    // 0x172b88: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x172b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_172b8c:
    // 0x172b8c: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x172b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_172b90:
    // 0x172b90: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x172b90u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_172b94:
    // 0x172b94: 0x7066001a  div1        $zero, $v1, $a2
    ctx->pc = 0x172b94u;
    { int32_t divisor = GPR_S32(ctx, 6); int32_t dividend = GPR_S32(ctx, 3); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
label_172b98:
    // 0x172b98: 0x2010  mfhi        $a0
    ctx->pc = 0x172b98u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_172b9c:
    // 0x172b9c: 0x70002810  mfhi1       $a1
    ctx->pc = 0x172b9cu;
    SET_GPR_U64(ctx, 5, ctx->hi1);
label_172ba0:
    // 0x172ba0: 0x54850007  bnel        $a0, $a1, . + 4 + (0x7 << 2)
label_172ba4:
    if (ctx->pc == 0x172BA4u) {
        ctx->pc = 0x172BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BA0u;
        // 0x172ba4: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172BA8u;
        goto label_172ba8;
    }
    ctx->pc = 0x172BA0u;
    {
        const bool branch_taken_0x172ba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x172ba0) {
            ctx->pc = 0x172BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172BA0u;
            // 0x172ba4: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172BC0u;
            goto label_172bc0;
        }
    }
    ctx->pc = 0x172BA8u;
label_172ba8:
    // 0x172ba8: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x172ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
label_172bac:
    // 0x172bac: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x172bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_172bb0:
    // 0x172bb0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x172bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_172bb4:
    // 0x172bb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x172bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_172bb8:
    // 0x172bb8: 0x10000006  b           . + 4 + (0x6 << 2)
label_172bbc:
    if (ctx->pc == 0x172BBCu) {
        ctx->pc = 0x172BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BB8u;
        // 0x172bbc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172BC0u;
        goto label_172bc0;
    }
    ctx->pc = 0x172BB8u;
    {
        const bool branch_taken_0x172bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BB8u;
        // 0x172bbc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172bb8) {
            ctx->pc = 0x172BD4u;
            goto label_172bd4;
        }
    }
    ctx->pc = 0x172BC0u;
label_172bc0:
    // 0x172bc0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_172bc4:
    if (ctx->pc == 0x172BC4u) {
        ctx->pc = 0x172BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BC0u;
        // 0x172bc4: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172BC8u;
        goto label_172bc8;
    }
    ctx->pc = 0x172BC0u;
    {
        const bool branch_taken_0x172bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172bc0) {
            ctx->pc = 0x172BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172BC0u;
            // 0x172bc4: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172BDCu;
            goto label_172bdc;
        }
    }
    ctx->pc = 0x172BC8u;
label_172bc8:
    // 0x172bc8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x172bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_172bcc:
    // 0x172bcc: 0x40f809  jalr        $v0
label_172bd0:
    if (ctx->pc == 0x172BD0u) {
        ctx->pc = 0x172BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BCCu;
        // 0x172bd0: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172BD4u;
        goto label_172bd4;
    }
    ctx->pc = 0x172BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172BD4u);
        ctx->pc = 0x172BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BCCu;
        // 0x172bd0: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172BCCu, 0x172BD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172BD4u;
label_172bd4:
    // 0x172bd4: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x172bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_172bd8:
    // 0x172bd8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x172bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_172bdc:
    // 0x172bdc: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x172bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_172be0:
    // 0x172be0: 0x10000027  b           . + 4 + (0x27 << 2)
label_172be4:
    if (ctx->pc == 0x172BE4u) {
        ctx->pc = 0x172BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BE0u;
        // 0x172be4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172BE8u;
        goto label_172be8;
    }
    ctx->pc = 0x172BE0u;
    {
        const bool branch_taken_0x172be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BE0u;
        // 0x172be4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172be0) {
            ctx->pc = 0x172C80u;
            goto label_172c80;
        }
    }
    ctx->pc = 0x172BE8u;
label_172be8:
    // 0x172be8: 0x54a2001f  bnel        $a1, $v0, . + 4 + (0x1F << 2)
label_172bec:
    if (ctx->pc == 0x172BECu) {
        ctx->pc = 0x172BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BE8u;
        // 0x172bec: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172BF0u;
        goto label_172bf0;
    }
    ctx->pc = 0x172BE8u;
    {
        const bool branch_taken_0x172be8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x172be8) {
            ctx->pc = 0x172BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172BE8u;
            // 0x172bec: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172C68u;
            goto label_172c68;
        }
    }
    ctx->pc = 0x172BF0u;
label_172bf0:
    // 0x172bf0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x172bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_172bf4:
    // 0x172bf4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
label_172bf8:
    if (ctx->pc == 0x172BF8u) {
        ctx->pc = 0x172BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BF4u;
        // 0x172bf8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x172BFCu;
        goto label_172bfc;
    }
    ctx->pc = 0x172BF4u;
    {
        const bool branch_taken_0x172bf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x172bf4) {
            ctx->pc = 0x172BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172BF4u;
            // 0x172bf8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x172BFCu;
            goto label_172bfc;
        }
    }
    ctx->pc = 0x172BFCu;
label_172bfc:
    // 0x172bfc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x172bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_172c00:
    // 0x172c00: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x172c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_172c04:
    // 0x172c04: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x172c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_172c08:
    // 0x172c08: 0x1042023  subu        $a0, $t0, $a0
    ctx->pc = 0x172c08u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_172c0c:
    // 0x172c0c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x172c0cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_172c10:
    // 0x172c10: 0x7086001a  div1        $zero, $a0, $a2
    ctx->pc = 0x172c10u;
    { int32_t divisor = GPR_S32(ctx, 6); int32_t dividend = GPR_S32(ctx, 4); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
label_172c14:
    // 0x172c14: 0x1010  mfhi        $v0
    ctx->pc = 0x172c14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_172c18:
    // 0x172c18: 0x70001810  mfhi1       $v1
    ctx->pc = 0x172c18u;
    SET_GPR_U64(ctx, 3, ctx->hi1);
label_172c1c:
    // 0x172c1c: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_172c20:
    if (ctx->pc == 0x172C20u) {
        ctx->pc = 0x172C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C1Cu;
        // 0x172c20: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C24u;
        goto label_172c24;
    }
    ctx->pc = 0x172C1Cu;
    {
        const bool branch_taken_0x172c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x172c1c) {
            ctx->pc = 0x172C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172C1Cu;
            // 0x172c20: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172C40u;
            goto label_172c40;
        }
    }
    ctx->pc = 0x172C24u;
label_172c24:
    // 0x172c24: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x172c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_172c28:
    // 0x172c28: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x172c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_172c2c:
    // 0x172c2c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x172c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_172c30:
    // 0x172c30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x172c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_172c34:
    // 0x172c34: 0x10000007  b           . + 4 + (0x7 << 2)
label_172c38:
    if (ctx->pc == 0x172C38u) {
        ctx->pc = 0x172C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C34u;
        // 0x172c38: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C3Cu;
        goto label_172c3c;
    }
    ctx->pc = 0x172C34u;
    {
        const bool branch_taken_0x172c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C34u;
        // 0x172c38: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c34) {
            ctx->pc = 0x172C54u;
            goto label_172c54;
        }
    }
    ctx->pc = 0x172C3Cu;
label_172c3c:
    // 0x172c3c: 0x0  nop
    ctx->pc = 0x172c3cu;
    // NOP
label_172c40:
    // 0x172c40: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_172c44:
    if (ctx->pc == 0x172C44u) {
        ctx->pc = 0x172C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C40u;
        // 0x172c44: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C48u;
        goto label_172c48;
    }
    ctx->pc = 0x172C40u;
    {
        const bool branch_taken_0x172c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172c40) {
            ctx->pc = 0x172C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172C40u;
            // 0x172c44: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172C5Cu;
            goto label_172c5c;
        }
    }
    ctx->pc = 0x172C48u;
label_172c48:
    // 0x172c48: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x172c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_172c4c:
    // 0x172c4c: 0x40f809  jalr        $v0
label_172c50:
    if (ctx->pc == 0x172C50u) {
        ctx->pc = 0x172C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C4Cu;
        // 0x172c50: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C54u;
        goto label_172c54;
    }
    ctx->pc = 0x172C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172C54u);
        ctx->pc = 0x172C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C4Cu;
        // 0x172c50: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172C4Cu, 0x172C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172C54u;
label_172c54:
    // 0x172c54: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x172c54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_172c58:
    // 0x172c58: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x172c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_172c5c:
    // 0x172c5c: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x172c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_172c60:
    // 0x172c60: 0x10000007  b           . + 4 + (0x7 << 2)
label_172c64:
    if (ctx->pc == 0x172C64u) {
        ctx->pc = 0x172C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C60u;
        // 0x172c64: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C68u;
        goto label_172c68;
    }
    ctx->pc = 0x172C60u;
    {
        const bool branch_taken_0x172c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C60u;
        // 0x172c64: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c60) {
            ctx->pc = 0x172C80u;
            goto label_172c80;
        }
    }
    ctx->pc = 0x172C68u;
label_172c68:
    // 0x172c68: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x172c68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_172c6c:
    // 0x172c6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_172c70:
    if (ctx->pc == 0x172C70u) {
        ctx->pc = 0x172C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C6Cu;
        // 0x172c70: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C74u;
        goto label_172c74;
    }
    ctx->pc = 0x172C6Cu;
    {
        const bool branch_taken_0x172c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C6Cu;
        // 0x172c70: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c6c) {
            ctx->pc = 0x172C80u;
            goto label_172c80;
        }
    }
    ctx->pc = 0x172C74u;
label_172c74:
    // 0x172c74: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x172c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_172c78:
    // 0x172c78: 0x40f809  jalr        $v0
label_172c7c:
    if (ctx->pc == 0x172C7Cu) {
        ctx->pc = 0x172C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C78u;
        // 0x172c7c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C80u;
        goto label_172c80;
    }
    ctx->pc = 0x172C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172C80u);
        ctx->pc = 0x172C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C78u;
        // 0x172c7c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172C78u, 0x172C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172C80u;
label_172c80:
    // 0x172c80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172c80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172c84:
    // 0x172c84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172c84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172c88:
    // 0x172c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172c8c:
    // 0x172c8c: 0x3e00008  jr          $ra
label_172c90:
    if (ctx->pc == 0x172C90u) {
        ctx->pc = 0x172C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C8Cu;
        // 0x172c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172C94u;
        goto label_172c94;
    }
    ctx->pc = 0x172C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C8Cu;
        // 0x172c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172C94u;
label_172c94:
    // 0x172c94: 0x0  nop
    ctx->pc = 0x172c94u;
    // NOP
label_172c98:
    // 0x172c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x172c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_172c9c:
    // 0x172c9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_172ca0:
    // 0x172ca0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_172ca4:
    // 0x172ca4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x172ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_172ca8:
    // 0x172ca8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x172ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_172cac:
    // 0x172cac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x172cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_172cb0:
    // 0x172cb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x172cb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_172cb4:
    // 0x172cb4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x172cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_172cb8:
    // 0x172cb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x172cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_172cbc:
    // 0x172cbc: 0xc05c5f6  jal         func_1717D8
label_172cc0:
    if (ctx->pc == 0x172CC0u) {
        ctx->pc = 0x172CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CBCu;
        // 0x172cc0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172CC4u;
        goto label_172cc4;
    }
    ctx->pc = 0x172CBCu;
    SET_GPR_U32(ctx, 31, 0x172CC4u);
    ctx->pc = 0x172CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172CBCu;
    // 0x172cc0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x172CBCu, 0x172CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172CC4u;
label_172cc4:
    // 0x172cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x172cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_172cc8:
    // 0x172cc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x172cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_172ccc:
    // 0x172ccc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x172cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_172cd0:
    // 0x172cd0: 0xc05cb40  jal         func_172D00
label_172cd4:
    if (ctx->pc == 0x172CD4u) {
        ctx->pc = 0x172CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CD0u;
        // 0x172cd4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172CD8u;
        goto label_172cd8;
    }
    ctx->pc = 0x172CD0u;
    SET_GPR_U32(ctx, 31, 0x172CD8u);
    ctx->pc = 0x172CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172CD0u;
    // 0x172cd4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172D00u, 0x172CD0u, 0x172CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172CD8u;
label_172cd8:
    // 0x172cd8: 0xc05c5fc  jal         func_1717F0
label_172cdc:
    if (ctx->pc == 0x172CDCu) {
        ctx->pc = 0x172CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CD8u;
        // 0x172cdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172CE0u;
        goto label_172ce0;
    }
    ctx->pc = 0x172CD8u;
    SET_GPR_U32(ctx, 31, 0x172CE0u);
    ctx->pc = 0x172CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172CD8u;
    // 0x172cdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x172CD8u, 0x172CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172CE0u;
label_172ce0:
    // 0x172ce0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172ce0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172ce4:
    // 0x172ce4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x172ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_172ce8:
    // 0x172ce8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x172ce8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172cec:
    // 0x172cec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172cecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172cf0:
    // 0x172cf0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x172cf0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_172cf4:
    // 0x172cf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x172cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_172cf8:
    // 0x172cf8: 0x3e00008  jr          $ra
label_172cfc:
    if (ctx->pc == 0x172CFCu) {
        ctx->pc = 0x172CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CF8u;
        // 0x172cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172D00u;
        goto label_fallthrough_0x172cf8;
    }
    ctx->pc = 0x172CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CF8u;
        // 0x172cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x172cf8:
    ctx->pc = 0x172D00u;
}
