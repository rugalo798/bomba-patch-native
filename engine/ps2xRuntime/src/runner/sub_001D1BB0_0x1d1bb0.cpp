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

// Function: sub_001D1BB0
// Address: 0x1d1bb0 - 0x1d1dd0
void sub_001D1BB0_0x1d1bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1BB0_0x1d1bb0");
#endif

    switch (ctx->pc) {
        case 0x1d1bd8u: goto label_1d1bd8;
        case 0x1d1be0u: goto label_1d1be0;
        case 0x1d1becu: goto label_1d1bec;
        case 0x1d1c08u: goto label_1d1c08;
        case 0x1d1d04u: goto label_1d1d04;
        case 0x1d1d3cu: goto label_1d1d3c;
        case 0x1d1d90u: goto label_1d1d90;
        case 0x1d1da0u: goto label_1d1da0;
        default: break;
    }

    ctx->pc = 0x1d1bb0u;

    // 0x1d1bb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d1bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d1bb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d1bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d1bb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d1bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d1bbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d1bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d1bc0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d1bc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1bc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d1bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d1bc8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1d1bc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1bcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d1bd0: 0xc07467c  jal         func_1D19F0
    ctx->pc = 0x1D1BD0u;
    SET_GPR_U32(ctx, 31, 0x1D1BD8u);
    ctx->pc = 0x1D1BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1BD0u;
    // 0x1d1bd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D19F0u, 0x1D1BD0u, 0x1D1BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1BD8u;
label_1d1bd8:
    // 0x1d1bd8: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1D1BD8u;
    {
        const bool branch_taken_0x1d1bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BD8u;
        // 0x1d1bdc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1bd8) {
            ctx->pc = 0x1D1D90u;
            goto label_1d1d90;
        }
    }
    ctx->pc = 0x1D1BE0u;
label_1d1be0:
    // 0x1d1be0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1be4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D1BE4u;
    SET_GPR_U32(ctx, 31, 0x1D1BECu);
    ctx->pc = 0x1D1BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1BE4u;
    // 0x1d1be8: 0x240500e0  addiu       $a1, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D1BE4u, 0x1D1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1BECu;
label_1d1bec:
    // 0x1d1bec: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x1d1becu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    // 0x1d1bf0: 0xac530010  sw          $s3, 0x10($v0)
    ctx->pc = 0x1d1bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 19));
    // 0x1d1bf4: 0xa05200de  sb          $s2, 0xDE($v0)
    ctx->pc = 0x1d1bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 222), (uint8_t)GPR_U32(ctx, 18));
    // 0x1d1bf8: 0xac510014  sw          $s1, 0x14($v0)
    ctx->pc = 0x1d1bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
    // 0x1d1bfc: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x1d1bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1d1c00: 0xc073fd8  jal         func_1CFF60
    ctx->pc = 0x1D1C00u;
    SET_GPR_U32(ctx, 31, 0x1D1C08u);
    ctx->pc = 0x1D1C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1C00u;
    // 0x1d1c04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFF60u, 0x1D1C00u, 0x1D1C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C08u;
label_1d1c08:
    // 0x1d1c08: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D1C08u;
    {
        const bool branch_taken_0x1d1c08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c08) {
            ctx->pc = 0x1D1CA4u;
            goto label_1d1ca4;
        }
    }
    ctx->pc = 0x1D1C10u;
    // 0x1d1c10: 0x278280ac  addiu       $v0, $gp, -0x7F54
    ctx->pc = 0x1d1c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934700));
    // 0x1d1c14: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D1C14u;
    {
        const bool branch_taken_0x1d1c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c14) {
            ctx->pc = 0x1D1CA4u;
            goto label_1d1ca4;
        }
    }
    ctx->pc = 0x1D1C1Cu;
    // 0x1d1c1c: 0x938680ac  lbu         $a2, -0x7F54($gp)
    ctx->pc = 0x1d1c1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934700)));
    // 0x1d1c20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1d1c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d1c24: 0x938580ad  lbu         $a1, -0x7F53($gp)
    ctx->pc = 0x1d1c24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934701)));
    // 0x1d1c28: 0x938480ae  lbu         $a0, -0x7F52($gp)
    ctx->pc = 0x1d1c28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934702)));
    // 0x1d1c2c: 0x938380af  lbu         $v1, -0x7F51($gp)
    ctx->pc = 0x1d1c2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934703)));
    // 0x1d1c30: 0xa20600b0  sb          $a2, 0xB0($s0)
    ctx->pc = 0x1d1c30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 176), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d1c34: 0xa20500b1  sb          $a1, 0xB1($s0)
    ctx->pc = 0x1d1c34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 177), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d1c38: 0xa20400b2  sb          $a0, 0xB2($s0)
    ctx->pc = 0x1d1c38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 178), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d1c3c: 0xa20300b3  sb          $v1, 0xB3($s0)
    ctx->pc = 0x1d1c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 179), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d1c40: 0x920300b0  lbu         $v1, 0xB0($s0)
    ctx->pc = 0x1d1c40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1d1c44: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1C44u;
    {
        const bool branch_taken_0x1d1c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d1c44) {
            ctx->pc = 0x1D1C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1C44u;
            // 0x1d1c48: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1C50u;
            goto label_1d1c50;
        }
    }
    ctx->pc = 0x1D1C4Cu;
    // 0x1d1c4c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1d1c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1d1c50:
    // 0x1d1c50: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x1d1c50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d1c54: 0x920300b1  lbu         $v1, 0xB1($s0)
    ctx->pc = 0x1d1c54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 177)));
    // 0x1d1c58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1d1c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d1c5c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1C5Cu;
    {
        const bool branch_taken_0x1d1c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d1c5c) {
            ctx->pc = 0x1D1C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1C5Cu;
            // 0x1d1c60: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1C68u;
            goto label_1d1c68;
        }
    }
    ctx->pc = 0x1D1C64u;
    // 0x1d1c64: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1d1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1d1c68:
    // 0x1d1c68: 0xa20200b9  sb          $v0, 0xB9($s0)
    ctx->pc = 0x1d1c68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d1c6c: 0x920300b2  lbu         $v1, 0xB2($s0)
    ctx->pc = 0x1d1c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 178)));
    // 0x1d1c70: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1d1c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d1c74: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1C74u;
    {
        const bool branch_taken_0x1d1c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d1c74) {
            ctx->pc = 0x1D1C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1C74u;
            // 0x1d1c78: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1C80u;
            goto label_1d1c80;
        }
    }
    ctx->pc = 0x1D1C7Cu;
    // 0x1d1c7c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1d1c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1d1c80:
    // 0x1d1c80: 0xa20200ba  sb          $v0, 0xBA($s0)
    ctx->pc = 0x1d1c80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 186), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d1c84: 0x920300b3  lbu         $v1, 0xB3($s0)
    ctx->pc = 0x1d1c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 179)));
    // 0x1d1c88: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1d1c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d1c8c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1C8Cu;
    {
        const bool branch_taken_0x1d1c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d1c8c) {
            ctx->pc = 0x1D1C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1C8Cu;
            // 0x1d1c90: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1C98u;
            goto label_1d1c98;
        }
    }
    ctx->pc = 0x1D1C94u;
    // 0x1d1c94: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1d1c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1d1c98:
    // 0x1d1c98: 0xa20200bb  sb          $v0, 0xBB($s0)
    ctx->pc = 0x1d1c98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 187), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d1c9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1ca0: 0xae0200bc  sw          $v0, 0xBC($s0)
    ctx->pc = 0x1d1ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
label_1d1ca4:
    // 0x1d1ca4: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D1CA4u;
    {
        const bool branch_taken_0x1d1ca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1ca4) {
            ctx->pc = 0x1D1CD4u;
            goto label_1d1cd4;
        }
    }
    ctx->pc = 0x1D1CACu;
    // 0x1d1cac: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d1cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d1cb0: 0x2442baa0  addiu       $v0, $v0, -0x4560
    ctx->pc = 0x1d1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949536));
    // 0x1d1cb4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1CB4u;
    {
        const bool branch_taken_0x1d1cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1cb4) {
            ctx->pc = 0x1D1CD4u;
            goto label_1d1cd4;
        }
    }
    ctx->pc = 0x1D1CBCu;
    // 0x1d1cbc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d1cc0: 0x7842baa0  lq          $v0, -0x4560($v0)
    ctx->pc = 0x1d1cc0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x37BAA0u));
    // 0x1d1cc4: 0x7e0200c0  sq          $v0, 0xC0($s0)
    ctx->pc = 0x1d1cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 2));
    // 0x1d1cc8: 0x920200df  lbu         $v0, 0xDF($s0)
    ctx->pc = 0x1d1cc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 223)));
    // 0x1d1ccc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d1cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d1cd0: 0xa20200df  sb          $v0, 0xDF($s0)
    ctx->pc = 0x1d1cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 223), (uint8_t)GPR_U32(ctx, 2));
label_1d1cd4:
    // 0x1d1cd4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1d1cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1d1cd8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1d1cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1cdc: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1d1cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1d1ce0: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1d1ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1d1ce4: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1d1ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x1d1ce8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1d1ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d1cec: 0x90820048  lbu         $v0, 0x48($a0)
    ctx->pc = 0x1d1cecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1d1cf0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1CF0u;
    {
        const bool branch_taken_0x1d1cf0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D1CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1CF0u;
        // 0x1d1cf4: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1cf0) {
            ctx->pc = 0x1D1D04u;
            goto label_1d1d04;
        }
    }
    ctx->pc = 0x1D1CF8u;
    // 0x1d1cf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1cf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1cfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1CFCu;
    {
        const bool branch_taken_0x1d1cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1CFCu;
        // 0x1d1d00: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1cfc) {
            ctx->pc = 0x1D1D20u;
            goto label_1d1d20;
        }
    }
    ctx->pc = 0x1D1D04u;
label_1d1d04:
    // 0x1d1d04: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d1d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d1d08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d1d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d1d0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d1d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d1d10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d1d10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1d14: 0x0  nop
    ctx->pc = 0x1d1d14u;
    // NOP
    // 0x1d1d18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d1d18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d1d1c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d1d1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d1d20:
    // 0x1d1d20: 0x90820049  lbu         $v0, 0x49($a0)
    ctx->pc = 0x1d1d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x1d1d24: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1d1d24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d1d28: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1D28u;
    {
        const bool branch_taken_0x1d1d28 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D1D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D28u;
        // 0x1d1d2c: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d28) {
            ctx->pc = 0x1D1D3Cu;
            goto label_1d1d3c;
        }
    }
    ctx->pc = 0x1D1D30u;
    // 0x1d1d30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1d34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1D34u;
    {
        const bool branch_taken_0x1d1d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D34u;
        // 0x1d1d38: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d34) {
            ctx->pc = 0x1D1D58u;
            goto label_1d1d58;
        }
    }
    ctx->pc = 0x1D1D3Cu;
label_1d1d3c:
    // 0x1d1d3c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d1d40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d1d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d1d44: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d1d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d1d48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d1d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1d4c: 0x0  nop
    ctx->pc = 0x1d1d4cu;
    // NOP
    // 0x1d1d50: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d1d50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d1d54: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d1d54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d1d58:
    // 0x1d1d58: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1d1d58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d1d5c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1d1d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1d1d60: 0x7ba40050  lq          $a0, 0x50($sp)
    ctx->pc = 0x1d1d60u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d1d64: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1d1d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1d68: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1d1d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1d1d6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d1d6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d70: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1d1d70u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d1d74: 0x7e040030  sq          $a0, 0x30($s0)
    ctx->pc = 0x1d1d74u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 4));
    // 0x1d1d78: 0x7e040040  sq          $a0, 0x40($s0)
    ctx->pc = 0x1d1d78u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 4));
    // 0x1d1d7c: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x1d1d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x1d1d80: 0x7e040050  sq          $a0, 0x50($s0)
    ctx->pc = 0x1d1d80u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 4));
    // 0x1d1d84: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x1d1d84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x1d1d88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1D88u;
    {
        const bool branch_taken_0x1d1d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D88u;
        // 0x1d1d8c: 0x7e030060  sq          $v1, 0x60($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d88) {
            ctx->pc = 0x1D1DACu;
            goto label_1d1dac;
        }
    }
    ctx->pc = 0x1D1D90u;
label_1d1d90:
    // 0x1d1d90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d1d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d1d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d98: 0xc073ff8  jal         func_1CFFE0
    ctx->pc = 0x1D1D98u;
    SET_GPR_U32(ctx, 31, 0x1D1DA0u);
    ctx->pc = 0x1D1D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1D98u;
    // 0x1d1d9c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFFE0u, 0x1D1D98u, 0x1D1DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DA0u;
label_1d1da0:
    // 0x1d1da0: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
    ctx->pc = 0x1D1DA0u;
    {
        const bool branch_taken_0x1d1da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1DA0u;
        // 0x1d1da4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1da0) {
            ctx->pc = 0x1D1BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1be0;
        }
    }
    ctx->pc = 0x1D1DA8u;
    // 0x1d1da8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d1da8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d1dac:
    // 0x1d1dac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d1dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1db0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d1db0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1db4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d1db4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1db8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d1db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1dbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1DC0u;
        // 0x1d1dc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1DC8u;
    // 0x1d1dc8: 0x0  nop
    ctx->pc = 0x1d1dc8u;
    // NOP
    // 0x1d1dcc: 0x0  nop
    ctx->pc = 0x1d1dccu;
    // NOP
    ctx->pc = 0x1d1dd0u;
}
