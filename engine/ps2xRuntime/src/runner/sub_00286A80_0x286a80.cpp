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

// Function: sub_00286A80
// Address: 0x286a80 - 0x286d70
void sub_00286A80_0x286a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286A80_0x286a80");
#endif

    switch (ctx->pc) {
        case 0x286a80u: goto label_286a80;
        case 0x286a84u: goto label_286a84;
        case 0x286a88u: goto label_286a88;
        case 0x286a8cu: goto label_286a8c;
        case 0x286a90u: goto label_286a90;
        case 0x286a94u: goto label_286a94;
        case 0x286a98u: goto label_286a98;
        case 0x286a9cu: goto label_286a9c;
        case 0x286aa0u: goto label_286aa0;
        case 0x286aa4u: goto label_286aa4;
        case 0x286aa8u: goto label_286aa8;
        case 0x286aacu: goto label_286aac;
        case 0x286ab0u: goto label_286ab0;
        case 0x286ab4u: goto label_286ab4;
        case 0x286ab8u: goto label_286ab8;
        case 0x286abcu: goto label_286abc;
        case 0x286ac0u: goto label_286ac0;
        case 0x286ac4u: goto label_286ac4;
        case 0x286ac8u: goto label_286ac8;
        case 0x286accu: goto label_286acc;
        case 0x286ad0u: goto label_286ad0;
        case 0x286ad4u: goto label_286ad4;
        case 0x286ad8u: goto label_286ad8;
        case 0x286adcu: goto label_286adc;
        case 0x286ae0u: goto label_286ae0;
        case 0x286ae4u: goto label_286ae4;
        case 0x286ae8u: goto label_286ae8;
        case 0x286aecu: goto label_286aec;
        case 0x286af0u: goto label_286af0;
        case 0x286af4u: goto label_286af4;
        case 0x286af8u: goto label_286af8;
        case 0x286afcu: goto label_286afc;
        case 0x286b00u: goto label_286b00;
        case 0x286b04u: goto label_286b04;
        case 0x286b08u: goto label_286b08;
        case 0x286b0cu: goto label_286b0c;
        case 0x286b10u: goto label_286b10;
        case 0x286b14u: goto label_286b14;
        case 0x286b18u: goto label_286b18;
        case 0x286b1cu: goto label_286b1c;
        case 0x286b20u: goto label_286b20;
        case 0x286b24u: goto label_286b24;
        case 0x286b28u: goto label_286b28;
        case 0x286b2cu: goto label_286b2c;
        case 0x286b30u: goto label_286b30;
        case 0x286b34u: goto label_286b34;
        case 0x286b38u: goto label_286b38;
        case 0x286b3cu: goto label_286b3c;
        case 0x286b40u: goto label_286b40;
        case 0x286b44u: goto label_286b44;
        case 0x286b48u: goto label_286b48;
        case 0x286b4cu: goto label_286b4c;
        case 0x286b50u: goto label_286b50;
        case 0x286b54u: goto label_286b54;
        case 0x286b58u: goto label_286b58;
        case 0x286b5cu: goto label_286b5c;
        case 0x286b60u: goto label_286b60;
        case 0x286b64u: goto label_286b64;
        case 0x286b68u: goto label_286b68;
        case 0x286b6cu: goto label_286b6c;
        case 0x286b70u: goto label_286b70;
        case 0x286b74u: goto label_286b74;
        case 0x286b78u: goto label_286b78;
        case 0x286b7cu: goto label_286b7c;
        case 0x286b80u: goto label_286b80;
        case 0x286b84u: goto label_286b84;
        case 0x286b88u: goto label_286b88;
        case 0x286b8cu: goto label_286b8c;
        case 0x286b90u: goto label_286b90;
        case 0x286b94u: goto label_286b94;
        case 0x286b98u: goto label_286b98;
        case 0x286b9cu: goto label_286b9c;
        case 0x286ba0u: goto label_286ba0;
        case 0x286ba4u: goto label_286ba4;
        case 0x286ba8u: goto label_286ba8;
        case 0x286bacu: goto label_286bac;
        case 0x286bb0u: goto label_286bb0;
        case 0x286bb4u: goto label_286bb4;
        case 0x286bb8u: goto label_286bb8;
        case 0x286bbcu: goto label_286bbc;
        case 0x286bc0u: goto label_286bc0;
        case 0x286bc4u: goto label_286bc4;
        case 0x286bc8u: goto label_286bc8;
        case 0x286bccu: goto label_286bcc;
        case 0x286bd0u: goto label_286bd0;
        case 0x286bd4u: goto label_286bd4;
        case 0x286bd8u: goto label_286bd8;
        case 0x286bdcu: goto label_286bdc;
        case 0x286be0u: goto label_286be0;
        case 0x286be4u: goto label_286be4;
        case 0x286be8u: goto label_286be8;
        case 0x286becu: goto label_286bec;
        case 0x286bf0u: goto label_286bf0;
        case 0x286bf4u: goto label_286bf4;
        case 0x286bf8u: goto label_286bf8;
        case 0x286bfcu: goto label_286bfc;
        case 0x286c00u: goto label_286c00;
        case 0x286c04u: goto label_286c04;
        case 0x286c08u: goto label_286c08;
        case 0x286c0cu: goto label_286c0c;
        case 0x286c10u: goto label_286c10;
        case 0x286c14u: goto label_286c14;
        case 0x286c18u: goto label_286c18;
        case 0x286c1cu: goto label_286c1c;
        case 0x286c20u: goto label_286c20;
        case 0x286c24u: goto label_286c24;
        case 0x286c28u: goto label_286c28;
        case 0x286c2cu: goto label_286c2c;
        case 0x286c30u: goto label_286c30;
        case 0x286c34u: goto label_286c34;
        case 0x286c38u: goto label_286c38;
        case 0x286c3cu: goto label_286c3c;
        case 0x286c40u: goto label_286c40;
        case 0x286c44u: goto label_286c44;
        case 0x286c48u: goto label_286c48;
        case 0x286c4cu: goto label_286c4c;
        case 0x286c50u: goto label_286c50;
        case 0x286c54u: goto label_286c54;
        case 0x286c58u: goto label_286c58;
        case 0x286c5cu: goto label_286c5c;
        case 0x286c60u: goto label_286c60;
        case 0x286c64u: goto label_286c64;
        case 0x286c68u: goto label_286c68;
        case 0x286c6cu: goto label_286c6c;
        case 0x286c70u: goto label_286c70;
        case 0x286c74u: goto label_286c74;
        case 0x286c78u: goto label_286c78;
        case 0x286c7cu: goto label_286c7c;
        case 0x286c80u: goto label_286c80;
        case 0x286c84u: goto label_286c84;
        case 0x286c88u: goto label_286c88;
        case 0x286c8cu: goto label_286c8c;
        case 0x286c90u: goto label_286c90;
        case 0x286c94u: goto label_286c94;
        case 0x286c98u: goto label_286c98;
        case 0x286c9cu: goto label_286c9c;
        case 0x286ca0u: goto label_286ca0;
        case 0x286ca4u: goto label_286ca4;
        case 0x286ca8u: goto label_286ca8;
        case 0x286cacu: goto label_286cac;
        case 0x286cb0u: goto label_286cb0;
        case 0x286cb4u: goto label_286cb4;
        case 0x286cb8u: goto label_286cb8;
        case 0x286cbcu: goto label_286cbc;
        case 0x286cc0u: goto label_286cc0;
        case 0x286cc4u: goto label_286cc4;
        case 0x286cc8u: goto label_286cc8;
        case 0x286cccu: goto label_286ccc;
        case 0x286cd0u: goto label_286cd0;
        case 0x286cd4u: goto label_286cd4;
        case 0x286cd8u: goto label_286cd8;
        case 0x286cdcu: goto label_286cdc;
        case 0x286ce0u: goto label_286ce0;
        case 0x286ce4u: goto label_286ce4;
        case 0x286ce8u: goto label_286ce8;
        case 0x286cecu: goto label_286cec;
        case 0x286cf0u: goto label_286cf0;
        case 0x286cf4u: goto label_286cf4;
        case 0x286cf8u: goto label_286cf8;
        case 0x286cfcu: goto label_286cfc;
        case 0x286d00u: goto label_286d00;
        case 0x286d04u: goto label_286d04;
        case 0x286d08u: goto label_286d08;
        case 0x286d0cu: goto label_286d0c;
        case 0x286d10u: goto label_286d10;
        case 0x286d14u: goto label_286d14;
        case 0x286d18u: goto label_286d18;
        case 0x286d1cu: goto label_286d1c;
        case 0x286d20u: goto label_286d20;
        case 0x286d24u: goto label_286d24;
        case 0x286d28u: goto label_286d28;
        case 0x286d2cu: goto label_286d2c;
        case 0x286d30u: goto label_286d30;
        case 0x286d34u: goto label_286d34;
        case 0x286d38u: goto label_286d38;
        case 0x286d3cu: goto label_286d3c;
        case 0x286d40u: goto label_286d40;
        case 0x286d44u: goto label_286d44;
        case 0x286d48u: goto label_286d48;
        case 0x286d4cu: goto label_286d4c;
        case 0x286d50u: goto label_286d50;
        case 0x286d54u: goto label_286d54;
        case 0x286d58u: goto label_286d58;
        case 0x286d5cu: goto label_286d5c;
        case 0x286d60u: goto label_286d60;
        case 0x286d64u: goto label_286d64;
        case 0x286d68u: goto label_286d68;
        case 0x286d6cu: goto label_286d6c;
        default: break;
    }

    ctx->pc = 0x286a80u;

label_286a80:
    // 0x286a80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x286a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_286a84:
    // 0x286a84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x286a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_286a88:
    // 0x286a88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x286a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_286a8c:
    // 0x286a8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x286a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_286a90:
    // 0x286a90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x286a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_286a94:
    // 0x286a94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x286a94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_286a98:
    // 0x286a98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x286a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_286a9c:
    // 0x286a9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x286a9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_286aa0:
    // 0x286aa0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x286aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_286aa4:
    // 0x286aa4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x286aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_286aa8:
    // 0x286aa8: 0xc0a1bb4  jal         func_286ED0
label_286aac:
    if (ctx->pc == 0x286AACu) {
        ctx->pc = 0x286AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AA8u;
        // 0x286aac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286AB0u;
        goto label_286ab0;
    }
    ctx->pc = 0x286AA8u;
    SET_GPR_U32(ctx, 31, 0x286AB0u);
    ctx->pc = 0x286AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286AA8u;
    // 0x286aac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286ED0u, 0x286AA8u, 0x286AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286AB0u;
label_286ab0:
    // 0x286ab0: 0x504000a4  beql        $v0, $zero, . + 4 + (0xA4 << 2)
label_286ab4:
    if (ctx->pc == 0x286AB4u) {
        ctx->pc = 0x286AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AB0u;
        // 0x286ab4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286AB8u;
        goto label_286ab8;
    }
    ctx->pc = 0x286AB0u;
    {
        const bool branch_taken_0x286ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286ab0) {
            ctx->pc = 0x286AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286AB0u;
            // 0x286ab4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286D44u;
            goto label_286d44;
        }
    }
    ctx->pc = 0x286AB8u;
label_286ab8:
    // 0x286ab8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286abc:
    // 0x286abc: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286ac0:
    // 0x286ac0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286ac4:
    if (ctx->pc == 0x286AC4u) {
        ctx->pc = 0x286AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AC0u;
        // 0x286ac4: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286AC8u;
        goto label_286ac8;
    }
    ctx->pc = 0x286AC0u;
    {
        const bool branch_taken_0x286ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286ac0) {
            ctx->pc = 0x286AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286AC0u;
            // 0x286ac4: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286ACCu;
            goto label_286acc;
        }
    }
    ctx->pc = 0x286AC8u;
label_286ac8:
    // 0x286ac8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286acc:
    // 0x286acc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_286ad0:
    // 0x286ad0: 0x14620079  bne         $v1, $v0, . + 4 + (0x79 << 2)
label_286ad4:
    if (ctx->pc == 0x286AD4u) {
        ctx->pc = 0x286AD8u;
        goto label_286ad8;
    }
    ctx->pc = 0x286AD0u;
    {
        const bool branch_taken_0x286ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286ad0) {
            ctx->pc = 0x286CB8u;
            goto label_286cb8;
        }
    }
    ctx->pc = 0x286AD8u;
label_286ad8:
    // 0x286ad8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286adc:
    // 0x286adc: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286ae0:
    // 0x286ae0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286ae4:
    if (ctx->pc == 0x286AE4u) {
        ctx->pc = 0x286AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AE0u;
        // 0x286ae4: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286AE8u;
        goto label_286ae8;
    }
    ctx->pc = 0x286AE0u;
    {
        const bool branch_taken_0x286ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286ae0) {
            ctx->pc = 0x286AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286AE0u;
            // 0x286ae4: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286AECu;
            goto label_286aec;
        }
    }
    ctx->pc = 0x286AE8u;
label_286ae8:
    // 0x286ae8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286ae8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286aec:
    // 0x286aec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_286af0:
    // 0x286af0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_286af4:
    if (ctx->pc == 0x286AF4u) {
        ctx->pc = 0x286AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AF0u;
        // 0x286af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286AF8u;
        goto label_286af8;
    }
    ctx->pc = 0x286AF0u;
    {
        const bool branch_taken_0x286af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286af0) {
            ctx->pc = 0x286AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286AF0u;
            // 0x286af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286B00u;
            goto label_286b00;
        }
    }
    ctx->pc = 0x286AF8u;
label_286af8:
    // 0x286af8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286afc:
    // 0x286afc: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x286afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_286b00:
    // 0x286b00: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286b04:
    if (ctx->pc == 0x286B04u) {
        ctx->pc = 0x286B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B00u;
        // 0x286b04: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B08u;
        goto label_286b08;
    }
    ctx->pc = 0x286B00u;
    {
        const bool branch_taken_0x286b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286b00) {
            ctx->pc = 0x286B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286B00u;
            // 0x286b04: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286B0Cu;
            goto label_286b0c;
        }
    }
    ctx->pc = 0x286B08u;
label_286b08:
    // 0x286b08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x286b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286b0c:
    // 0x286b0c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_286b10:
    if (ctx->pc == 0x286B10u) {
        ctx->pc = 0x286B14u;
        goto label_286b14;
    }
    ctx->pc = 0x286B0Cu;
    {
        const bool branch_taken_0x286b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286b0c) {
            ctx->pc = 0x286B94u;
            goto label_286b94;
        }
    }
    ctx->pc = 0x286B14u;
label_286b14:
    // 0x286b14: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286b18:
    // 0x286b18: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286b1c:
    // 0x286b1c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286b20:
    if (ctx->pc == 0x286B20u) {
        ctx->pc = 0x286B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B1Cu;
        // 0x286b20: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B24u;
        goto label_286b24;
    }
    ctx->pc = 0x286B1Cu;
    {
        const bool branch_taken_0x286b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286b1c) {
            ctx->pc = 0x286B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286B1Cu;
            // 0x286b20: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286B28u;
            goto label_286b28;
        }
    }
    ctx->pc = 0x286B24u;
label_286b24:
    // 0x286b24: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286b24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286b28:
    // 0x286b28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_286b2c:
    // 0x286b2c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_286b30:
    if (ctx->pc == 0x286B30u) {
        ctx->pc = 0x286B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B2Cu;
        // 0x286b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B34u;
        goto label_286b34;
    }
    ctx->pc = 0x286B2Cu;
    {
        const bool branch_taken_0x286b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286b2c) {
            ctx->pc = 0x286B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286B2Cu;
            // 0x286b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286B3Cu;
            goto label_286b3c;
        }
    }
    ctx->pc = 0x286B34u;
label_286b34:
    // 0x286b34: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286b38:
    // 0x286b38: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x286b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_286b3c:
    // 0x286b3c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286b40:
    if (ctx->pc == 0x286B40u) {
        ctx->pc = 0x286B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B3Cu;
        // 0x286b40: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B44u;
        goto label_286b44;
    }
    ctx->pc = 0x286B3Cu;
    {
        const bool branch_taken_0x286b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286b3c) {
            ctx->pc = 0x286B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286B3Cu;
            // 0x286b40: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286B48u;
            goto label_286b48;
        }
    }
    ctx->pc = 0x286B44u;
label_286b44:
    // 0x286b44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x286b44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286b48:
    // 0x286b48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_286b4c:
    if (ctx->pc == 0x286B4Cu) {
        ctx->pc = 0x286B50u;
        goto label_286b50;
    }
    ctx->pc = 0x286B48u;
    {
        const bool branch_taken_0x286b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286b48) {
            ctx->pc = 0x286B58u;
            goto label_286b58;
        }
    }
    ctx->pc = 0x286B50u;
label_286b50:
    // 0x286b50: 0x1000000c  b           . + 4 + (0xC << 2)
label_286b54:
    if (ctx->pc == 0x286B54u) {
        ctx->pc = 0x286B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B50u;
        // 0x286b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B58u;
        goto label_286b58;
    }
    ctx->pc = 0x286B50u;
    {
        const bool branch_taken_0x286b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B50u;
        // 0x286b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286b50) {
            ctx->pc = 0x286B84u;
            goto label_286b84;
        }
    }
    ctx->pc = 0x286B58u;
label_286b58:
    // 0x286b58: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286b5c:
    // 0x286b5c: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286b60:
    // 0x286b60: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286b64:
    if (ctx->pc == 0x286B64u) {
        ctx->pc = 0x286B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B60u;
        // 0x286b64: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B68u;
        goto label_286b68;
    }
    ctx->pc = 0x286B60u;
    {
        const bool branch_taken_0x286b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286b60) {
            ctx->pc = 0x286B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286B60u;
            // 0x286b64: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286B6Cu;
            goto label_286b6c;
        }
    }
    ctx->pc = 0x286B68u;
label_286b68:
    // 0x286b68: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286b68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286b6c:
    // 0x286b6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_286b70:
    // 0x286b70: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_286b74:
    if (ctx->pc == 0x286B74u) {
        ctx->pc = 0x286B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B70u;
        // 0x286b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B78u;
        goto label_286b78;
    }
    ctx->pc = 0x286B70u;
    {
        const bool branch_taken_0x286b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286b70) {
            ctx->pc = 0x286B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286B70u;
            // 0x286b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286B80u;
            goto label_286b80;
        }
    }
    ctx->pc = 0x286B78u;
label_286b78:
    // 0x286b78: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286b7c:
    // 0x286b7c: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x286b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_286b80:
    // 0x286b80: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x286b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_286b84:
    // 0x286b84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_286b88:
    if (ctx->pc == 0x286B88u) {
        ctx->pc = 0x286B8Cu;
        goto label_286b8c;
    }
    ctx->pc = 0x286B84u;
    {
        const bool branch_taken_0x286b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286b84) {
            ctx->pc = 0x286B94u;
            goto label_286b94;
        }
    }
    ctx->pc = 0x286B8Cu;
label_286b8c:
    // 0x286b8c: 0x1000006d  b           . + 4 + (0x6D << 2)
label_286b90:
    if (ctx->pc == 0x286B90u) {
        ctx->pc = 0x286B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B8Cu;
        // 0x286b90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286B94u;
        goto label_286b94;
    }
    ctx->pc = 0x286B8Cu;
    {
        const bool branch_taken_0x286b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B8Cu;
        // 0x286b90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286b8c) {
            ctx->pc = 0x286D44u;
            goto label_286d44;
        }
    }
    ctx->pc = 0x286B94u;
label_286b94:
    // 0x286b94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x286b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_286b98:
    // 0x286b98: 0x90421ce8  lbu         $v0, 0x1CE8($v0)
    ctx->pc = 0x286b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7400)));
label_286b9c:
    // 0x286b9c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_286ba0:
    if (ctx->pc == 0x286BA0u) {
        ctx->pc = 0x286BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286B9Cu;
        // 0x286ba0: 0x119c3c  dsll32      $s3, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286BA4u;
        goto label_286ba4;
    }
    ctx->pc = 0x286B9Cu;
    {
        const bool branch_taken_0x286b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286b9c) {
            ctx->pc = 0x286BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286B9Cu;
            // 0x286ba0: 0x119c3c  dsll32      $s3, $s1, 16 (Delay Slot)
            SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286BB8u;
            goto label_286bb8;
        }
    }
    ctx->pc = 0x286BA4u;
label_286ba4:
    // 0x286ba4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x286ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_286ba8:
    // 0x286ba8: 0x90421ce9  lbu         $v0, 0x1CE9($v0)
    ctx->pc = 0x286ba8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7401)));
label_286bac:
    // 0x286bac: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x286bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_286bb0:
    // 0x286bb0: 0x10000064  b           . + 4 + (0x64 << 2)
label_286bb4:
    if (ctx->pc == 0x286BB4u) {
        ctx->pc = 0x286BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286BB0u;
        // 0x286bb4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x286BB8u;
        goto label_286bb8;
    }
    ctx->pc = 0x286BB0u;
    {
        const bool branch_taken_0x286bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286BB0u;
        // 0x286bb4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x286bb0) {
            ctx->pc = 0x286D44u;
            goto label_286d44;
        }
    }
    ctx->pc = 0x286BB8u;
label_286bb8:
    // 0x286bb8: 0x12943c  dsll32      $s2, $s2, 16
    ctx->pc = 0x286bb8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 16));
label_286bbc:
    // 0x286bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x286bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_286bc0:
    // 0x286bc0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x286bc0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_286bc4:
    // 0x286bc4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x286bc4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_286bc8:
    // 0x286bc8: 0xc0a1cd0  jal         func_287340
label_286bcc:
    if (ctx->pc == 0x286BCCu) {
        ctx->pc = 0x286BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286BC8u;
        // 0x286bcc: 0x3a140001  xori        $s4, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x286BD0u;
        goto label_286bd0;
    }
    ctx->pc = 0x286BC8u;
    SET_GPR_U32(ctx, 31, 0x286BD0u);
    ctx->pc = 0x286BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286BC8u;
    // 0x286bcc: 0x3a140001  xori        $s4, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x286BC8u, 0x286BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286BD0u;
label_286bd0:
    // 0x286bd0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x286bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_286bd4:
    // 0x286bd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x286bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_286bd8:
    // 0x286bd8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x286bd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_286bdc:
    // 0x286bdc: 0xc0a1cd0  jal         func_287340
label_286be0:
    if (ctx->pc == 0x286BE0u) {
        ctx->pc = 0x286BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286BDCu;
        // 0x286be0: 0x2428821  addu        $s1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286BE4u;
        goto label_286be4;
    }
    ctx->pc = 0x286BDCu;
    SET_GPR_U32(ctx, 31, 0x286BE4u);
    ctx->pc = 0x286BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286BDCu;
    // 0x286be0: 0x2428821  addu        $s1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x286BDCu, 0x286BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286BE4u;
label_286be4:
    // 0x286be4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x286be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_286be8:
    // 0x286be8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x286be8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_286bec:
    // 0x286bec: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x286becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_286bf0:
    // 0x286bf0: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x286bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_286bf4:
    // 0x286bf4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x286bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_286bf8:
    // 0x286bf8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x286bf8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_286bfc:
    // 0x286bfc: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
label_286c00:
    if (ctx->pc == 0x286C00u) {
        ctx->pc = 0x286C04u;
        goto label_286c04;
    }
    ctx->pc = 0x286BFCu;
    {
        const bool branch_taken_0x286bfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x286bfc) {
            ctx->pc = 0x286CA0u;
            goto label_286ca0;
        }
    }
    ctx->pc = 0x286C04u;
label_286c04:
    // 0x286c04: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286c08:
    // 0x286c08: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286c0c:
    // 0x286c0c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286c10:
    if (ctx->pc == 0x286C10u) {
        ctx->pc = 0x286C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C0Cu;
        // 0x286c10: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C14u;
        goto label_286c14;
    }
    ctx->pc = 0x286C0Cu;
    {
        const bool branch_taken_0x286c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286c0c) {
            ctx->pc = 0x286C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286C0Cu;
            // 0x286c10: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286C18u;
            goto label_286c18;
        }
    }
    ctx->pc = 0x286C14u;
label_286c14:
    // 0x286c14: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286c14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286c18:
    // 0x286c18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_286c1c:
    // 0x286c1c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_286c20:
    if (ctx->pc == 0x286C20u) {
        ctx->pc = 0x286C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C1Cu;
        // 0x286c20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C24u;
        goto label_286c24;
    }
    ctx->pc = 0x286C1Cu;
    {
        const bool branch_taken_0x286c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286c1c) {
            ctx->pc = 0x286C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286C1Cu;
            // 0x286c20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286C2Cu;
            goto label_286c2c;
        }
    }
    ctx->pc = 0x286C24u;
label_286c24:
    // 0x286c24: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286c28:
    // 0x286c28: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x286c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_286c2c:
    // 0x286c2c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286c30:
    if (ctx->pc == 0x286C30u) {
        ctx->pc = 0x286C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C2Cu;
        // 0x286c30: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C34u;
        goto label_286c34;
    }
    ctx->pc = 0x286C2Cu;
    {
        const bool branch_taken_0x286c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286c2c) {
            ctx->pc = 0x286C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286C2Cu;
            // 0x286c30: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286C38u;
            goto label_286c38;
        }
    }
    ctx->pc = 0x286C34u;
label_286c34:
    // 0x286c34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x286c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286c38:
    // 0x286c38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_286c3c:
    if (ctx->pc == 0x286C3Cu) {
        ctx->pc = 0x286C40u;
        goto label_286c40;
    }
    ctx->pc = 0x286C38u;
    {
        const bool branch_taken_0x286c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286c38) {
            ctx->pc = 0x286C48u;
            goto label_286c48;
        }
    }
    ctx->pc = 0x286C40u;
label_286c40:
    // 0x286c40: 0x1000000c  b           . + 4 + (0xC << 2)
label_286c44:
    if (ctx->pc == 0x286C44u) {
        ctx->pc = 0x286C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C40u;
        // 0x286c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C48u;
        goto label_286c48;
    }
    ctx->pc = 0x286C40u;
    {
        const bool branch_taken_0x286c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C40u;
        // 0x286c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286c40) {
            ctx->pc = 0x286C74u;
            goto label_286c74;
        }
    }
    ctx->pc = 0x286C48u;
label_286c48:
    // 0x286c48: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286c4c:
    // 0x286c4c: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286c50:
    // 0x286c50: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286c54:
    if (ctx->pc == 0x286C54u) {
        ctx->pc = 0x286C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C50u;
        // 0x286c54: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C58u;
        goto label_286c58;
    }
    ctx->pc = 0x286C50u;
    {
        const bool branch_taken_0x286c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286c50) {
            ctx->pc = 0x286C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286C50u;
            // 0x286c54: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286C5Cu;
            goto label_286c5c;
        }
    }
    ctx->pc = 0x286C58u;
label_286c58:
    // 0x286c58: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286c58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286c5c:
    // 0x286c5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_286c60:
    // 0x286c60: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_286c64:
    if (ctx->pc == 0x286C64u) {
        ctx->pc = 0x286C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C60u;
        // 0x286c64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C68u;
        goto label_286c68;
    }
    ctx->pc = 0x286C60u;
    {
        const bool branch_taken_0x286c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286c60) {
            ctx->pc = 0x286C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286C60u;
            // 0x286c64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286C70u;
            goto label_286c70;
        }
    }
    ctx->pc = 0x286C68u;
label_286c68:
    // 0x286c68: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286c6c:
    // 0x286c6c: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x286c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_286c70:
    // 0x286c70: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x286c70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
label_286c74:
    // 0x286c74: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_286c78:
    if (ctx->pc == 0x286C78u) {
        ctx->pc = 0x286C7Cu;
        goto label_286c7c;
    }
    ctx->pc = 0x286C74u;
    {
        const bool branch_taken_0x286c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286c74) {
            ctx->pc = 0x286CA0u;
            goto label_286ca0;
        }
    }
    ctx->pc = 0x286C7Cu;
label_286c7c:
    // 0x286c7c: 0x56000029  bnel        $s0, $zero, . + 4 + (0x29 << 2)
label_286c80:
    if (ctx->pc == 0x286C80u) {
        ctx->pc = 0x286C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C7Cu;
        // 0x286c80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C84u;
        goto label_286c84;
    }
    ctx->pc = 0x286C7Cu;
    {
        const bool branch_taken_0x286c7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x286c7c) {
            ctx->pc = 0x286C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286C7Cu;
            // 0x286c80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286D24u;
            goto label_286d24;
        }
    }
    ctx->pc = 0x286C84u;
label_286c84:
    // 0x286c84: 0xc0a1cd0  jal         func_287340
label_286c88:
    if (ctx->pc == 0x286C88u) {
        ctx->pc = 0x286C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C84u;
        // 0x286c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286C8Cu;
        goto label_286c8c;
    }
    ctx->pc = 0x286C84u;
    SET_GPR_U32(ctx, 31, 0x286C8Cu);
    ctx->pc = 0x286C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286C84u;
    // 0x286c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x286C84u, 0x286C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286C8Cu;
label_286c8c:
    // 0x286c8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x286c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_286c90:
    // 0x286c90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x286c90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_286c94:
    // 0x286c94: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x286c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_286c98:
    // 0x286c98: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x286c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_286c9c:
    // 0x286c9c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x286c9cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_286ca0:
    // 0x286ca0: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x286ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
label_286ca4:
    // 0x286ca4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x286ca4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_286ca8:
    // 0x286ca8: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
label_286cac:
    if (ctx->pc == 0x286CACu) {
        ctx->pc = 0x286CB0u;
        goto label_286cb0;
    }
    ctx->pc = 0x286CA8u;
    {
        const bool branch_taken_0x286ca8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x286ca8) {
            ctx->pc = 0x286D1Cu;
            goto label_286d1c;
        }
    }
    ctx->pc = 0x286CB0u;
label_286cb0:
    // 0x286cb0: 0x10000024  b           . + 4 + (0x24 << 2)
label_286cb4:
    if (ctx->pc == 0x286CB4u) {
        ctx->pc = 0x286CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CB0u;
        // 0x286cb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286CB8u;
        goto label_286cb8;
    }
    ctx->pc = 0x286CB0u;
    {
        const bool branch_taken_0x286cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CB0u;
        // 0x286cb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286cb0) {
            ctx->pc = 0x286D44u;
            goto label_286d44;
        }
    }
    ctx->pc = 0x286CB8u;
label_286cb8:
    // 0x286cb8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286cbc:
    // 0x286cbc: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x286cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_286cc0:
    // 0x286cc0: 0x24421d10  addiu       $v0, $v0, 0x1D10
    ctx->pc = 0x286cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
label_286cc4:
    // 0x286cc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_286cc8:
    // 0x286cc8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x286cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_286ccc:
    // 0x286ccc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_286cd0:
    if (ctx->pc == 0x286CD0u) {
        ctx->pc = 0x286CD4u;
        goto label_286cd4;
    }
    ctx->pc = 0x286CCCu;
    {
        const bool branch_taken_0x286ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286ccc) {
            ctx->pc = 0x286D1Cu;
            goto label_286d1c;
        }
    }
    ctx->pc = 0x286CD4u;
label_286cd4:
    // 0x286cd4: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
label_286cd8:
    if (ctx->pc == 0x286CD8u) {
        ctx->pc = 0x286CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CD4u;
        // 0x286cd8: 0x12243c  dsll32      $a0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286CDCu;
        goto label_286cdc;
    }
    ctx->pc = 0x286CD4u;
    {
        const bool branch_taken_0x286cd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x286cd4) {
            ctx->pc = 0x286CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286CD4u;
            // 0x286cd8: 0x12243c  dsll32      $a0, $s2, 16 (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286CF0u;
            goto label_286cf0;
        }
    }
    ctx->pc = 0x286CDCu;
label_286cdc:
    // 0x286cdc: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x286cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
label_286ce0:
    // 0x286ce0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x286ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
label_286ce4:
    // 0x286ce4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x286ce4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_286ce8:
    // 0x286ce8: 0x10000004  b           . + 4 + (0x4 << 2)
label_286cec:
    if (ctx->pc == 0x286CECu) {
        ctx->pc = 0x286CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CE8u;
        // 0x286cec: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286CF0u;
        goto label_286cf0;
    }
    ctx->pc = 0x286CE8u;
    {
        const bool branch_taken_0x286ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CE8u;
        // 0x286cec: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ce8) {
            ctx->pc = 0x286CFCu;
            goto label_286cfc;
        }
    }
    ctx->pc = 0x286CF0u;
label_286cf0:
    // 0x286cf0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x286cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
label_286cf4:
    // 0x286cf4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x286cf4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_286cf8:
    // 0x286cf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x286cf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_286cfc:
    // 0x286cfc: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x286cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
label_286d00:
    // 0x286d00: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x286d00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
label_286d04:
    // 0x286d04: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x286d04u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_286d08:
    // 0x286d08: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x286d08u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_286d0c:
    // 0x286d0c: 0x40f809  jalr        $v0
label_286d10:
    if (ctx->pc == 0x286D10u) {
        ctx->pc = 0x286D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D0Cu;
        // 0x286d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286D14u;
        goto label_286d14;
    }
    ctx->pc = 0x286D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x286D14u);
        ctx->pc = 0x286D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D0Cu;
        // 0x286d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286D0Cu, 0x286D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x286D14u;
label_286d14:
    // 0x286d14: 0x1000000c  b           . + 4 + (0xC << 2)
label_286d18:
    if (ctx->pc == 0x286D18u) {
        ctx->pc = 0x286D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D14u;
        // 0x286d18: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286D1Cu;
        goto label_286d1c;
    }
    ctx->pc = 0x286D14u;
    {
        const bool branch_taken_0x286d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D14u;
        // 0x286d18: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d14) {
            ctx->pc = 0x286D48u;
            goto label_286d48;
        }
    }
    ctx->pc = 0x286D1Cu;
label_286d1c:
    // 0x286d1c: 0x10000009  b           . + 4 + (0x9 << 2)
label_286d20:
    if (ctx->pc == 0x286D20u) {
        ctx->pc = 0x286D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D1Cu;
        // 0x286d20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286D24u;
        goto label_286d24;
    }
    ctx->pc = 0x286D1Cu;
    {
        const bool branch_taken_0x286d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D1Cu;
        // 0x286d20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d1c) {
            ctx->pc = 0x286D44u;
            goto label_286d44;
        }
    }
    ctx->pc = 0x286D24u;
label_286d24:
    // 0x286d24: 0xc0a1cd0  jal         func_287340
label_286d28:
    if (ctx->pc == 0x286D28u) {
        ctx->pc = 0x286D2Cu;
        goto label_286d2c;
    }
    ctx->pc = 0x286D24u;
    SET_GPR_U32(ctx, 31, 0x286D2Cu);
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x286D24u, 0x286D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286D2Cu;
label_286d2c:
    // 0x286d2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x286d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_286d30:
    // 0x286d30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x286d30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_286d34:
    // 0x286d34: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x286d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_286d38:
    // 0x286d38: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x286d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_286d3c:
    // 0x286d3c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_286d40:
    if (ctx->pc == 0x286D40u) {
        ctx->pc = 0x286D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D3Cu;
        // 0x286d40: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286D44u;
        goto label_286d44;
    }
    ctx->pc = 0x286D3Cu;
    {
        const bool branch_taken_0x286d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D3Cu;
        // 0x286d40: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d3c) {
            ctx->pc = 0x286CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286ca0;
        }
    }
    ctx->pc = 0x286D44u;
label_286d44:
    // 0x286d44: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x286d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_286d48:
    // 0x286d48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x286d48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_286d4c:
    // 0x286d4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x286d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_286d50:
    // 0x286d50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x286d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_286d54:
    // 0x286d54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x286d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_286d58:
    // 0x286d58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x286d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_286d5c:
    // 0x286d5c: 0x3e00008  jr          $ra
label_286d60:
    if (ctx->pc == 0x286D60u) {
        ctx->pc = 0x286D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D5Cu;
        // 0x286d60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286D64u;
        goto label_286d64;
    }
    ctx->pc = 0x286D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D5Cu;
        // 0x286d60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286D64u;
label_286d64:
    // 0x286d64: 0x0  nop
    ctx->pc = 0x286d64u;
    // NOP
label_286d68:
    // 0x286d68: 0x0  nop
    ctx->pc = 0x286d68u;
    // NOP
label_286d6c:
    // 0x286d6c: 0x0  nop
    ctx->pc = 0x286d6cu;
    // NOP
    ctx->pc = 0x286d70u;
}
