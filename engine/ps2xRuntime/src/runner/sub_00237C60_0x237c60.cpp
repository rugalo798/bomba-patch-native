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

// Function: sub_00237C60
// Address: 0x237c60 - 0x238c50
void sub_00237C60_0x237c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237C60_0x237c60");
#endif

    switch (ctx->pc) {
        case 0x237e28u: goto label_237e28;
        case 0x237e70u: goto label_237e70;
        case 0x237e78u: goto label_237e78;
        case 0x237e90u: goto label_237e90;
        case 0x237e98u: goto label_237e98;
        case 0x237eb0u: goto label_237eb0;
        case 0x237eb8u: goto label_237eb8;
        case 0x237f44u: goto label_237f44;
        case 0x237f68u: goto label_237f68;
        case 0x237ff4u: goto label_237ff4;
        case 0x237ffcu: goto label_237ffc;
        case 0x238088u: goto label_238088;
        case 0x2380acu: goto label_2380ac;
        case 0x238138u: goto label_238138;
        case 0x23815cu: goto label_23815c;
        case 0x23823cu: goto label_23823c;
        case 0x238244u: goto label_238244;
        case 0x2382b8u: goto label_2382b8;
        case 0x2382c0u: goto label_2382c0;
        case 0x238334u: goto label_238334;
        case 0x23833cu: goto label_23833c;
        case 0x23834cu: goto label_23834c;
        case 0x238394u: goto label_238394;
        case 0x2383b8u: goto label_2383b8;
        case 0x238424u: goto label_238424;
        case 0x23842cu: goto label_23842c;
        case 0x2384dcu: goto label_2384dc;
        case 0x2384e4u: goto label_2384e4;
        case 0x238564u: goto label_238564;
        case 0x23856cu: goto label_23856c;
        case 0x238610u: goto label_238610;
        case 0x238618u: goto label_238618;
        case 0x238698u: goto label_238698;
        case 0x2386a0u: goto label_2386a0;
        case 0x238720u: goto label_238720;
        case 0x238728u: goto label_238728;
        case 0x238764u: goto label_238764;
        case 0x23876cu: goto label_23876c;
        case 0x2387a8u: goto label_2387a8;
        case 0x2387b0u: goto label_2387b0;
        case 0x238824u: goto label_238824;
        case 0x23882cu: goto label_23882c;
        case 0x238838u: goto label_238838;
        case 0x23886cu: goto label_23886c;
        case 0x238898u: goto label_238898;
        case 0x2388e0u: goto label_2388e0;
        case 0x238908u: goto label_238908;
        case 0x23893cu: goto label_23893c;
        case 0x238988u: goto label_238988;
        case 0x2389c0u: goto label_2389c0;
        case 0x2389dcu: goto label_2389dc;
        case 0x238a0cu: goto label_238a0c;
        case 0x238a48u: goto label_238a48;
        case 0x238a6cu: goto label_238a6c;
        case 0x238a78u: goto label_238a78;
        case 0x238aacu: goto label_238aac;
        case 0x238ad8u: goto label_238ad8;
        case 0x238b20u: goto label_238b20;
        case 0x238b48u: goto label_238b48;
        case 0x238b7cu: goto label_238b7c;
        case 0x238bc8u: goto label_238bc8;
        case 0x238c00u: goto label_238c00;
        case 0x238c20u: goto label_238c20;
        default: break;
    }

    ctx->pc = 0x237c60u;

label_237c60:
    // 0x237c60: 0x27bdf140  addiu       $sp, $sp, -0xEC0
    ctx->pc = 0x237c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963520));
    // 0x237c64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x237c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x237c68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x237c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x237c6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x237c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x237c70: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x237c70u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c74: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x237c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x237c78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x237c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x237c7c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x237c7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x237c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x237c84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x237c84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237c8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x237c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x237c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x237c94: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x237c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x237c98: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x237c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c9c: 0x128602c4  beq         $s4, $a2, . + 4 + (0x2C4 << 2)
    ctx->pc = 0x237C9Cu;
    {
        const bool branch_taken_0x237c9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x237CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C9Cu;
        // 0x237ca0: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237c9c) {
            ctx->pc = 0x2387B0u;
            goto label_2387b0;
        }
    }
    ctx->pc = 0x237CA4u;
    // 0x237ca4: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x237ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x237ca8: 0x528502b0  beql        $s4, $a1, . + 4 + (0x2B0 << 2)
    ctx->pc = 0x237CA8u;
    {
        const bool branch_taken_0x237ca8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x237ca8) {
            ctx->pc = 0x237CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CA8u;
            // 0x237cac: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23876Cu;
            goto label_23876c;
        }
    }
    ctx->pc = 0x237CB0u;
    // 0x237cb0: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x237cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x237cb4: 0x5283029c  beql        $s4, $v1, . + 4 + (0x29C << 2)
    ctx->pc = 0x237CB4u;
    {
        const bool branch_taken_0x237cb4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x237cb4) {
            ctx->pc = 0x237CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CB4u;
            // 0x237cb8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238728u;
            goto label_238728;
        }
    }
    ctx->pc = 0x237CBCu;
    // 0x237cbc: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x237cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x237cc0: 0x12840277  beq         $s4, $a0, . + 4 + (0x277 << 2)
    ctx->pc = 0x237CC0u;
    {
        const bool branch_taken_0x237cc0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        if (branch_taken_0x237cc0) {
            ctx->pc = 0x2386A0u;
            goto label_2386a0;
        }
    }
    ctx->pc = 0x237CC8u;
    // 0x237cc8: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x237cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x237ccc: 0x12820274  beq         $s4, $v0, . + 4 + (0x274 << 2)
    ctx->pc = 0x237CCCu;
    {
        const bool branch_taken_0x237ccc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x237ccc) {
            ctx->pc = 0x2386A0u;
            goto label_2386a0;
        }
    }
    ctx->pc = 0x237CD4u;
    // 0x237cd4: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x237cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x237cd8: 0x1282024f  beq         $s4, $v0, . + 4 + (0x24F << 2)
    ctx->pc = 0x237CD8u;
    {
        const bool branch_taken_0x237cd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x237cd8) {
            ctx->pc = 0x238618u;
            goto label_238618;
        }
    }
    ctx->pc = 0x237CE0u;
    // 0x237ce0: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x237ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x237ce4: 0x1282024c  beq         $s4, $v0, . + 4 + (0x24C << 2)
    ctx->pc = 0x237CE4u;
    {
        const bool branch_taken_0x237ce4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x237ce4) {
            ctx->pc = 0x238618u;
            goto label_238618;
        }
    }
    ctx->pc = 0x237CECu;
    // 0x237cec: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x237cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x237cf0: 0x1282021e  beq         $s4, $v0, . + 4 + (0x21E << 2)
    ctx->pc = 0x237CF0u;
    {
        const bool branch_taken_0x237cf0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x237cf0) {
            ctx->pc = 0x23856Cu;
            goto label_23856c;
        }
    }
    ctx->pc = 0x237CF8u;
    // 0x237cf8: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x237cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x237cfc: 0x1282021b  beq         $s4, $v0, . + 4 + (0x21B << 2)
    ctx->pc = 0x237CFCu;
    {
        const bool branch_taken_0x237cfc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x237cfc) {
            ctx->pc = 0x23856Cu;
            goto label_23856c;
        }
    }
    ctx->pc = 0x237D04u;
    // 0x237d04: 0x24090035  addiu       $t1, $zero, 0x35
    ctx->pc = 0x237d04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x237d08: 0x128901f6  beq         $s4, $t1, . + 4 + (0x1F6 << 2)
    ctx->pc = 0x237D08u;
    {
        const bool branch_taken_0x237d08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 9));
        if (branch_taken_0x237d08) {
            ctx->pc = 0x2384E4u;
            goto label_2384e4;
        }
    }
    ctx->pc = 0x237D10u;
    // 0x237d10: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x237d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x237d14: 0x128301f3  beq         $s4, $v1, . + 4 + (0x1F3 << 2)
    ctx->pc = 0x237D14u;
    {
        const bool branch_taken_0x237d14 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x237d14) {
            ctx->pc = 0x2384E4u;
            goto label_2384e4;
        }
    }
    ctx->pc = 0x237D1Cu;
    // 0x237d1c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x237d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x237d20: 0x128801c2  beq         $s4, $t0, . + 4 + (0x1C2 << 2)
    ctx->pc = 0x237D20u;
    {
        const bool branch_taken_0x237d20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 8));
        if (branch_taken_0x237d20) {
            ctx->pc = 0x23842Cu;
            goto label_23842c;
        }
    }
    ctx->pc = 0x237D28u;
    // 0x237d28: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x237d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x237d2c: 0x128201bf  beq         $s4, $v0, . + 4 + (0x1BF << 2)
    ctx->pc = 0x237D2Cu;
    {
        const bool branch_taken_0x237d2c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x237d2c) {
            ctx->pc = 0x23842Cu;
            goto label_23842c;
        }
    }
    ctx->pc = 0x237D34u;
    // 0x237d34: 0x24070029  addiu       $a3, $zero, 0x29
    ctx->pc = 0x237d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x237d38: 0x1287019f  beq         $s4, $a3, . + 4 + (0x19F << 2)
    ctx->pc = 0x237D38u;
    {
        const bool branch_taken_0x237d38 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237d38) {
            ctx->pc = 0x2383B8u;
            goto label_2383b8;
        }
    }
    ctx->pc = 0x237D40u;
    // 0x237d40: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x237d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x237d44: 0x12830181  beq         $s4, $v1, . + 4 + (0x181 << 2)
    ctx->pc = 0x237D44u;
    {
        const bool branch_taken_0x237d44 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x237d44) {
            ctx->pc = 0x23834Cu;
            goto label_23834c;
        }
    }
    ctx->pc = 0x237D4Cu;
    // 0x237d4c: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x237d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x237d50: 0x5282017a  beql        $s4, $v0, . + 4 + (0x17A << 2)
    ctx->pc = 0x237D50u;
    {
        const bool branch_taken_0x237d50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x237d50) {
            ctx->pc = 0x237D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237D50u;
            // 0x237d54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23833Cu;
            goto label_23833c;
        }
    }
    ctx->pc = 0x237D58u;
    // 0x237d58: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x237d58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237d5c: 0x12870158  beq         $s4, $a3, . + 4 + (0x158 << 2)
    ctx->pc = 0x237D5Cu;
    {
        const bool branch_taken_0x237d5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237d5c) {
            ctx->pc = 0x2382C0u;
            goto label_2382c0;
        }
    }
    ctx->pc = 0x237D64u;
    // 0x237d64: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x237d64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x237d68: 0x12870155  beq         $s4, $a3, . + 4 + (0x155 << 2)
    ctx->pc = 0x237D68u;
    {
        const bool branch_taken_0x237d68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237d68) {
            ctx->pc = 0x2382C0u;
            goto label_2382c0;
        }
    }
    ctx->pc = 0x237D70u;
    // 0x237d70: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x237d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x237d74: 0x12870133  beq         $s4, $a3, . + 4 + (0x133 << 2)
    ctx->pc = 0x237D74u;
    {
        const bool branch_taken_0x237d74 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237d74) {
            ctx->pc = 0x238244u;
            goto label_238244;
        }
    }
    ctx->pc = 0x237D7Cu;
    // 0x237d7c: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x237d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x237d80: 0x12870130  beq         $s4, $a3, . + 4 + (0x130 << 2)
    ctx->pc = 0x237D80u;
    {
        const bool branch_taken_0x237d80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237d80) {
            ctx->pc = 0x238244u;
            goto label_238244;
        }
    }
    ctx->pc = 0x237D88u;
    // 0x237d88: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x237d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x237d8c: 0x128700f3  beq         $s4, $a3, . + 4 + (0xF3 << 2)
    ctx->pc = 0x237D8Cu;
    {
        const bool branch_taken_0x237d8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237d8c) {
            ctx->pc = 0x23815Cu;
            goto label_23815c;
        }
    }
    ctx->pc = 0x237D94u;
    // 0x237d94: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x237d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x237d98: 0x128700f0  beq         $s4, $a3, . + 4 + (0xF0 << 2)
    ctx->pc = 0x237D98u;
    {
        const bool branch_taken_0x237d98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237d98) {
            ctx->pc = 0x23815Cu;
            goto label_23815c;
        }
    }
    ctx->pc = 0x237DA0u;
    // 0x237da0: 0x240a0016  addiu       $t2, $zero, 0x16
    ctx->pc = 0x237da0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x237da4: 0x128a00c1  beq         $s4, $t2, . + 4 + (0xC1 << 2)
    ctx->pc = 0x237DA4u;
    {
        const bool branch_taken_0x237da4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 10));
        if (branch_taken_0x237da4) {
            ctx->pc = 0x2380ACu;
            goto label_2380ac;
        }
    }
    ctx->pc = 0x237DACu;
    // 0x237dac: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x237dacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x237db0: 0x128700be  beq         $s4, $a3, . + 4 + (0xBE << 2)
    ctx->pc = 0x237DB0u;
    {
        const bool branch_taken_0x237db0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237db0) {
            ctx->pc = 0x2380ACu;
            goto label_2380ac;
        }
    }
    ctx->pc = 0x237DB8u;
    // 0x237db8: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x237db8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x237dbc: 0x1289008f  beq         $s4, $t1, . + 4 + (0x8F << 2)
    ctx->pc = 0x237DBCu;
    {
        const bool branch_taken_0x237dbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 9));
        if (branch_taken_0x237dbc) {
            ctx->pc = 0x237FFCu;
            goto label_237ffc;
        }
    }
    ctx->pc = 0x237DC4u;
    // 0x237dc4: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x237dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x237dc8: 0x1287008c  beq         $s4, $a3, . + 4 + (0x8C << 2)
    ctx->pc = 0x237DC8u;
    {
        const bool branch_taken_0x237dc8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237dc8) {
            ctx->pc = 0x237FFCu;
            goto label_237ffc;
        }
    }
    ctx->pc = 0x237DD0u;
    // 0x237dd0: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x237dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x237dd4: 0x12870064  beq         $s4, $a3, . + 4 + (0x64 << 2)
    ctx->pc = 0x237DD4u;
    {
        const bool branch_taken_0x237dd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237dd4) {
            ctx->pc = 0x237F68u;
            goto label_237f68;
        }
    }
    ctx->pc = 0x237DDCu;
    // 0x237ddc: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x237ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237de0: 0x12870061  beq         $s4, $a3, . + 4 + (0x61 << 2)
    ctx->pc = 0x237DE0u;
    {
        const bool branch_taken_0x237de0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237de0) {
            ctx->pc = 0x237F68u;
            goto label_237f68;
        }
    }
    ctx->pc = 0x237DE8u;
    // 0x237de8: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x237de8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x237dec: 0x12880032  beq         $s4, $t0, . + 4 + (0x32 << 2)
    ctx->pc = 0x237DECu;
    {
        const bool branch_taken_0x237dec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 8));
        if (branch_taken_0x237dec) {
            ctx->pc = 0x237EB8u;
            goto label_237eb8;
        }
    }
    ctx->pc = 0x237DF4u;
    // 0x237df4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x237df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x237df8: 0x1287002f  beq         $s4, $a3, . + 4 + (0x2F << 2)
    ctx->pc = 0x237DF8u;
    {
        const bool branch_taken_0x237df8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237df8) {
            ctx->pc = 0x237EB8u;
            goto label_237eb8;
        }
    }
    ctx->pc = 0x237E00u;
    // 0x237e00: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x237e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x237e04: 0x52870024  beql        $s4, $a3, . + 4 + (0x24 << 2)
    ctx->pc = 0x237E04u;
    {
        const bool branch_taken_0x237e04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 7));
        if (branch_taken_0x237e04) {
            ctx->pc = 0x237E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237E04u;
            // 0x237e08: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237E98u;
            goto label_237e98;
        }
    }
    ctx->pc = 0x237E0Cu;
    // 0x237e0c: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x237E0Cu;
    {
        const bool branch_taken_0x237e0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x237e0c) {
            ctx->pc = 0x237E78u;
            goto label_237e78;
        }
    }
    ctx->pc = 0x237E14u;
    // 0x237e14: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x237e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237e18: 0x12850003  beq         $s4, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x237E18u;
    {
        const bool branch_taken_0x237e18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        if (branch_taken_0x237e18) {
            ctx->pc = 0x237E28u;
            goto label_237e28;
        }
    }
    ctx->pc = 0x237E20u;
    // 0x237e20: 0x10000282  b           . + 4 + (0x282 << 2)
    ctx->pc = 0x237E20u;
    {
        const bool branch_taken_0x237e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E20u;
        // 0x237e24: 0x3c050039  lui         $a1, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e20) {
            ctx->pc = 0x23882Cu;
            goto label_23882c;
        }
    }
    ctx->pc = 0x237E28u;
label_237e28:
    // 0x237e28: 0x12660011  beq         $s3, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x237E28u;
    {
        const bool branch_taken_0x237e28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        if (branch_taken_0x237e28) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E30u;
    // 0x237e30: 0x1264000f  beq         $s3, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x237E30u;
    {
        const bool branch_taken_0x237e30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x237e30) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E38u;
    // 0x237e38: 0x1263000d  beq         $s3, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x237E38u;
    {
        const bool branch_taken_0x237e38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x237e38) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E40u;
    // 0x237e40: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x237E40u;
    {
        const bool branch_taken_0x237e40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237e40) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E48u;
    // 0x237e48: 0x126a0009  beq         $s3, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x237E48u;
    {
        const bool branch_taken_0x237e48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 10));
        if (branch_taken_0x237e48) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E50u;
    // 0x237e50: 0x12690007  beq         $s3, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x237E50u;
    {
        const bool branch_taken_0x237e50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 9));
        if (branch_taken_0x237e50) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E58u;
    // 0x237e58: 0x12680005  beq         $s3, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x237E58u;
    {
        const bool branch_taken_0x237e58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 8));
        if (branch_taken_0x237e58) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E60u;
    // 0x237e60: 0x12670003  beq         $s3, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x237E60u;
    {
        const bool branch_taken_0x237e60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 7));
        if (branch_taken_0x237e60) {
            ctx->pc = 0x237E70u;
            goto label_237e70;
        }
    }
    ctx->pc = 0x237E68u;
    // 0x237e68: 0x10000300  b           . + 4 + (0x300 << 2)
    ctx->pc = 0x237E68u;
    {
        const bool branch_taken_0x237e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E68u;
        // 0x237e6c: 0x3c050039  lui         $a1, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e68) {
            ctx->pc = 0x238A6Cu;
            goto label_238a6c;
        }
    }
    ctx->pc = 0x237E70u;
label_237e70:
    // 0x237e70: 0x100002da  b           . + 4 + (0x2DA << 2)
    ctx->pc = 0x237E70u;
    {
        const bool branch_taken_0x237e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E70u;
        // 0x237e74: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e70) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237E78u;
label_237e78:
    // 0x237e78: 0x12650005  beq         $s3, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x237E78u;
    {
        const bool branch_taken_0x237e78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 5));
        if (branch_taken_0x237e78) {
            ctx->pc = 0x237E90u;
            goto label_237e90;
        }
    }
    ctx->pc = 0x237E80u;
    // 0x237e80: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x237E80u;
    {
        const bool branch_taken_0x237e80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x237e80) {
            ctx->pc = 0x237E90u;
            goto label_237e90;
        }
    }
    ctx->pc = 0x237E88u;
    // 0x237e88: 0x100002d5  b           . + 4 + (0x2D5 << 2)
    ctx->pc = 0x237E88u;
    {
        const bool branch_taken_0x237e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E88u;
        // 0x237e8c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e88) {
            ctx->pc = 0x2389E0u;
            goto label_2389e0;
        }
    }
    ctx->pc = 0x237E90u;
label_237e90:
    // 0x237e90: 0x100002d2  b           . + 4 + (0x2D2 << 2)
    ctx->pc = 0x237E90u;
    {
        const bool branch_taken_0x237e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E90u;
        // 0x237e94: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e90) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237E98u;
label_237e98:
    // 0x237e98: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x237E98u;
    {
        const bool branch_taken_0x237e98 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237e98) {
            ctx->pc = 0x237EB0u;
            goto label_237eb0;
        }
    }
    ctx->pc = 0x237EA0u;
    // 0x237ea0: 0x12670003  beq         $s3, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x237EA0u;
    {
        const bool branch_taken_0x237ea0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 7));
        if (branch_taken_0x237ea0) {
            ctx->pc = 0x237EB0u;
            goto label_237eb0;
        }
    }
    ctx->pc = 0x237EA8u;
    // 0x237ea8: 0x100002cc  b           . + 4 + (0x2CC << 2)
    ctx->pc = 0x237EA8u;
    {
        const bool branch_taken_0x237ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237ea8) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237EB0u;
label_237eb0:
    // 0x237eb0: 0x100002ca  b           . + 4 + (0x2CA << 2)
    ctx->pc = 0x237EB0u;
    {
        const bool branch_taken_0x237eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EB0u;
        // 0x237eb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237eb0) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237EB8u;
label_237eb8:
    // 0x237eb8: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x237eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x237ebc: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x237EBCu;
    {
        const bool branch_taken_0x237ebc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237ebc) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237EC4u;
    // 0x237ec4: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x237ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x237ec8: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x237EC8u;
    {
        const bool branch_taken_0x237ec8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237ec8) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237ED0u;
    // 0x237ed0: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x237ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x237ed4: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x237ED4u;
    {
        const bool branch_taken_0x237ed4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237ed4) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237EDCu;
    // 0x237edc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x237edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x237ee0: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x237EE0u;
    {
        const bool branch_taken_0x237ee0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237ee0) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237EE8u;
    // 0x237ee8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x237ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x237eec: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x237EECu;
    {
        const bool branch_taken_0x237eec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237eec) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237EF4u;
    // 0x237ef4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x237ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x237ef8: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x237EF8u;
    {
        const bool branch_taken_0x237ef8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237ef8) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237F00u;
    // 0x237f00: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x237f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x237f04: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x237F04u;
    {
        const bool branch_taken_0x237f04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f04) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237F0Cu;
    // 0x237f0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x237f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x237f10: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x237F10u;
    {
        const bool branch_taken_0x237f10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f10) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237F18u;
    // 0x237f18: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x237f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237f1c: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x237F1Cu;
    {
        const bool branch_taken_0x237f1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f1c) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237F24u;
    // 0x237f24: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x237f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x237f28: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x237F28u;
    {
        const bool branch_taken_0x237f28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f28) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237F30u;
    // 0x237f30: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x237f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x237f34: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x237F34u;
    {
        const bool branch_taken_0x237f34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f34) {
            ctx->pc = 0x237F44u;
            goto label_237f44;
        }
    }
    ctx->pc = 0x237F3Cu;
    // 0x237f3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x237F3Cu;
    {
        const bool branch_taken_0x237f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F3Cu;
        // 0x237f40: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f3c) {
            ctx->pc = 0x237F4Cu;
            goto label_237f4c;
        }
    }
    ctx->pc = 0x237F44u;
label_237f44:
    // 0x237f44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x237f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237f48: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x237f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_237f4c:
    // 0x237f4c: 0x168202a3  bne         $s4, $v0, . + 4 + (0x2A3 << 2)
    ctx->pc = 0x237F4Cu;
    {
        const bool branch_taken_0x237f4c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x237f4c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237F54u;
    // 0x237f54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x237f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237f58: 0x166202a0  bne         $s3, $v0, . + 4 + (0x2A0 << 2)
    ctx->pc = 0x237F58u;
    {
        const bool branch_taken_0x237f58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x237f58) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237F60u;
    // 0x237f60: 0x1000029e  b           . + 4 + (0x29E << 2)
    ctx->pc = 0x237F60u;
    {
        const bool branch_taken_0x237f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F60u;
        // 0x237f64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f60) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237F68u;
label_237f68:
    // 0x237f68: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x237f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x237f6c: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x237F6Cu;
    {
        const bool branch_taken_0x237f6c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f6c) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237F74u;
    // 0x237f74: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x237f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x237f78: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x237F78u;
    {
        const bool branch_taken_0x237f78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f78) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237F80u;
    // 0x237f80: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x237f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x237f84: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x237F84u;
    {
        const bool branch_taken_0x237f84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f84) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237F8Cu;
    // 0x237f8c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x237f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x237f90: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x237F90u;
    {
        const bool branch_taken_0x237f90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f90) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237F98u;
    // 0x237f98: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x237f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x237f9c: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x237F9Cu;
    {
        const bool branch_taken_0x237f9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237f9c) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237FA4u;
    // 0x237fa4: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x237fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x237fa8: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x237FA8u;
    {
        const bool branch_taken_0x237fa8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237fa8) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237FB0u;
    // 0x237fb0: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x237fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x237fb4: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x237FB4u;
    {
        const bool branch_taken_0x237fb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237fb4) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237FBCu;
    // 0x237fbc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x237fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x237fc0: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x237FC0u;
    {
        const bool branch_taken_0x237fc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237fc0) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237FC8u;
    // 0x237fc8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x237fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x237fcc: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x237FCCu;
    {
        const bool branch_taken_0x237fcc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237fcc) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237FD4u;
    // 0x237fd4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x237fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x237fd8: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x237FD8u;
    {
        const bool branch_taken_0x237fd8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237fd8) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237FE0u;
    // 0x237fe0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x237fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237fe4: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x237FE4u;
    {
        const bool branch_taken_0x237fe4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x237fe4) {
            ctx->pc = 0x237FF4u;
            goto label_237ff4;
        }
    }
    ctx->pc = 0x237FECu;
    // 0x237fec: 0x1000027b  b           . + 4 + (0x27B << 2)
    ctx->pc = 0x237FECu;
    {
        const bool branch_taken_0x237fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237fec) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237FF4u;
label_237ff4:
    // 0x237ff4: 0x10000279  b           . + 4 + (0x279 << 2)
    ctx->pc = 0x237FF4u;
    {
        const bool branch_taken_0x237ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FF4u;
        // 0x237ff8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ff4) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x237FFCu;
label_237ffc:
    // 0x237ffc: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x237ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x238000: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x238000u;
    {
        const bool branch_taken_0x238000 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238000) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238008u;
    // 0x238008: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x238008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x23800c: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x23800Cu;
    {
        const bool branch_taken_0x23800c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23800c) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238014u;
    // 0x238014: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x238014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x238018: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x238018u;
    {
        const bool branch_taken_0x238018 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238018) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238020u;
    // 0x238020: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x238020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x238024: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x238024u;
    {
        const bool branch_taken_0x238024 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238024) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x23802Cu;
    // 0x23802c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x23802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x238030: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x238030u;
    {
        const bool branch_taken_0x238030 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238030) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238038u;
    // 0x238038: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x238038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23803c: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23803Cu;
    {
        const bool branch_taken_0x23803c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23803c) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238044u;
    // 0x238044: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x238044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238048: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x238048u;
    {
        const bool branch_taken_0x238048 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238048) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238050u;
    // 0x238050: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x238050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x238054: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238054u;
    {
        const bool branch_taken_0x238054 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238054) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x23805Cu;
    // 0x23805c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23805cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238060: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x238060u;
    {
        const bool branch_taken_0x238060 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238060) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238068u;
    // 0x238068: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x238068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x23806c: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23806Cu;
    {
        const bool branch_taken_0x23806c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23806c) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238074u;
    // 0x238074: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x238074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x238078: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238078u;
    {
        const bool branch_taken_0x238078 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238078) {
            ctx->pc = 0x238088u;
            goto label_238088;
        }
    }
    ctx->pc = 0x238080u;
    // 0x238080: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x238080u;
    {
        const bool branch_taken_0x238080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238080u;
        // 0x238084: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238080) {
            ctx->pc = 0x238090u;
            goto label_238090;
        }
    }
    ctx->pc = 0x238088u;
label_238088:
    // 0x238088: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x238088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23808c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x23808cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_238090:
    // 0x238090: 0x16820252  bne         $s4, $v0, . + 4 + (0x252 << 2)
    ctx->pc = 0x238090u;
    {
        const bool branch_taken_0x238090 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x238090) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238098u;
    // 0x238098: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x238098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23809c: 0x1662024f  bne         $s3, $v0, . + 4 + (0x24F << 2)
    ctx->pc = 0x23809Cu;
    {
        const bool branch_taken_0x23809c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x23809c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2380A4u;
    // 0x2380a4: 0x1000024d  b           . + 4 + (0x24D << 2)
    ctx->pc = 0x2380A4u;
    {
        const bool branch_taken_0x2380a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2380A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380A4u;
        // 0x2380a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2380a4) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2380ACu;
label_2380ac:
    // 0x2380ac: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x2380acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2380b0: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2380B0u;
    {
        const bool branch_taken_0x2380b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2380b0) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x2380B8u;
    // 0x2380b8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x2380b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2380bc: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2380BCu;
    {
        const bool branch_taken_0x2380bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2380bc) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x2380C4u;
    // 0x2380c4: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x2380c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2380c8: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2380C8u;
    {
        const bool branch_taken_0x2380c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2380c8) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x2380D0u;
    // 0x2380d0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2380d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2380d4: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2380D4u;
    {
        const bool branch_taken_0x2380d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2380d4) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x2380DCu;
    // 0x2380dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2380dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2380e0: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2380E0u;
    {
        const bool branch_taken_0x2380e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2380e0) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x2380E8u;
    // 0x2380e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2380e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2380ec: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2380ECu;
    {
        const bool branch_taken_0x2380ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2380ec) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x2380F4u;
    // 0x2380f4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2380f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2380f8: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2380F8u;
    {
        const bool branch_taken_0x2380f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2380f8) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x238100u;
    // 0x238100: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x238100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x238104: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238104u;
    {
        const bool branch_taken_0x238104 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238104) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x23810Cu;
    // 0x23810c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x23810cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x238110: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x238110u;
    {
        const bool branch_taken_0x238110 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238110) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x238118u;
    // 0x238118: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x238118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23811c: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23811Cu;
    {
        const bool branch_taken_0x23811c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23811c) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x238124u;
    // 0x238124: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x238124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x238128: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238128u;
    {
        const bool branch_taken_0x238128 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238128) {
            ctx->pc = 0x238138u;
            goto label_238138;
        }
    }
    ctx->pc = 0x238130u;
    // 0x238130: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x238130u;
    {
        const bool branch_taken_0x238130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238130u;
        // 0x238134: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238130) {
            ctx->pc = 0x238140u;
            goto label_238140;
        }
    }
    ctx->pc = 0x238138u;
label_238138:
    // 0x238138: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x238138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23813c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x23813cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_238140:
    // 0x238140: 0x16820226  bne         $s4, $v0, . + 4 + (0x226 << 2)
    ctx->pc = 0x238140u;
    {
        const bool branch_taken_0x238140 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x238140) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238148u;
    // 0x238148: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x238148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23814c: 0x16620223  bne         $s3, $v0, . + 4 + (0x223 << 2)
    ctx->pc = 0x23814Cu;
    {
        const bool branch_taken_0x23814c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x23814c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238154u;
    // 0x238154: 0x10000221  b           . + 4 + (0x221 << 2)
    ctx->pc = 0x238154u;
    {
        const bool branch_taken_0x238154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238154u;
        // 0x238158: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238154) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23815Cu;
label_23815c:
    // 0x23815c: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x23815cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x238160: 0x12620036  beq         $s3, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x238160u;
    {
        const bool branch_taken_0x238160 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238160) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238168u;
    // 0x238168: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x238168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x23816c: 0x12620033  beq         $s3, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x23816Cu;
    {
        const bool branch_taken_0x23816c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23816c) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238174u;
    // 0x238174: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x238174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x238178: 0x12620030  beq         $s3, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x238178u;
    {
        const bool branch_taken_0x238178 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238178) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238180u;
    // 0x238180: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x238180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x238184: 0x1262002d  beq         $s3, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x238184u;
    {
        const bool branch_taken_0x238184 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238184) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x23818Cu;
    // 0x23818c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x23818cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x238190: 0x1262002a  beq         $s3, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x238190u;
    {
        const bool branch_taken_0x238190 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238190) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238198u;
    // 0x238198: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x238198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x23819c: 0x12620027  beq         $s3, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x23819Cu;
    {
        const bool branch_taken_0x23819c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23819c) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381A4u;
    // 0x2381a4: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x2381a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2381a8: 0x12620024  beq         $s3, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2381A8u;
    {
        const bool branch_taken_0x2381a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381a8) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381B0u;
    // 0x2381b0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2381b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2381b4: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2381B4u;
    {
        const bool branch_taken_0x2381b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381b4) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381BCu;
    // 0x2381bc: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2381bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2381c0: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2381C0u;
    {
        const bool branch_taken_0x2381c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381c0) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381C8u;
    // 0x2381c8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2381c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2381cc: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2381CCu;
    {
        const bool branch_taken_0x2381cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381cc) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381D4u;
    // 0x2381d4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2381d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2381d8: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2381D8u;
    {
        const bool branch_taken_0x2381d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381d8) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381E0u;
    // 0x2381e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2381e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2381e4: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2381E4u;
    {
        const bool branch_taken_0x2381e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381e4) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381ECu;
    // 0x2381ec: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2381ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2381f0: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2381F0u;
    {
        const bool branch_taken_0x2381f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381f0) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x2381F8u;
    // 0x2381f8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2381f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2381fc: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2381FCu;
    {
        const bool branch_taken_0x2381fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2381fc) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238204u;
    // 0x238204: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x238204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x238208: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238208u;
    {
        const bool branch_taken_0x238208 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238208) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238210u;
    // 0x238210: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x238210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238214: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x238214u;
    {
        const bool branch_taken_0x238214 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238214) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x23821Cu;
    // 0x23821c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x23821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x238220: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238220u;
    {
        const bool branch_taken_0x238220 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238220) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238228u;
    // 0x238228: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x238228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x23822c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23822Cu;
    {
        const bool branch_taken_0x23822c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23822c) {
            ctx->pc = 0x23823Cu;
            goto label_23823c;
        }
    }
    ctx->pc = 0x238234u;
    // 0x238234: 0x100001e9  b           . + 4 + (0x1E9 << 2)
    ctx->pc = 0x238234u;
    {
        const bool branch_taken_0x238234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238234) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23823Cu;
label_23823c:
    // 0x23823c: 0x100001e7  b           . + 4 + (0x1E7 << 2)
    ctx->pc = 0x23823Cu;
    {
        const bool branch_taken_0x23823c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23823Cu;
        // 0x238240: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23823c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238244u;
label_238244:
    // 0x238244: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x238244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x238248: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x238248u;
    {
        const bool branch_taken_0x238248 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238248) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x238250u;
    // 0x238250: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x238250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x238254: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x238254u;
    {
        const bool branch_taken_0x238254 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238254) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x23825Cu;
    // 0x23825c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x23825cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x238260: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x238260u;
    {
        const bool branch_taken_0x238260 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238260) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x238268u;
    // 0x238268: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x238268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x23826c: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23826Cu;
    {
        const bool branch_taken_0x23826c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23826c) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x238274u;
    // 0x238274: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x238274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x238278: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x238278u;
    {
        const bool branch_taken_0x238278 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238278) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x238280u;
    // 0x238280: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x238280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x238284: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238284u;
    {
        const bool branch_taken_0x238284 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238284) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x23828Cu;
    // 0x23828c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x23828cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x238290: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x238290u;
    {
        const bool branch_taken_0x238290 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238290) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x238298u;
    // 0x238298: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x238298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x23829c: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23829Cu;
    {
        const bool branch_taken_0x23829c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23829c) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x2382A4u;
    // 0x2382a4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2382a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2382a8: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2382A8u;
    {
        const bool branch_taken_0x2382a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2382a8) {
            ctx->pc = 0x2382B8u;
            goto label_2382b8;
        }
    }
    ctx->pc = 0x2382B0u;
    // 0x2382b0: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x2382B0u;
    {
        const bool branch_taken_0x2382b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2382b0) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2382B8u;
label_2382b8:
    // 0x2382b8: 0x100001c8  b           . + 4 + (0x1C8 << 2)
    ctx->pc = 0x2382B8u;
    {
        const bool branch_taken_0x2382b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2382BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382B8u;
        // 0x2382bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2382b8) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2382C0u;
label_2382c0:
    // 0x2382c0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2382c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2382c4: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2382C4u;
    {
        const bool branch_taken_0x2382c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2382c4) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x2382CCu;
    // 0x2382cc: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2382ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2382d0: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2382D0u;
    {
        const bool branch_taken_0x2382d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2382d0) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x2382D8u;
    // 0x2382d8: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2382d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2382dc: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2382DCu;
    {
        const bool branch_taken_0x2382dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2382dc) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x2382E4u;
    // 0x2382e4: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x2382e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2382e8: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2382E8u;
    {
        const bool branch_taken_0x2382e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2382e8) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x2382F0u;
    // 0x2382f0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x2382f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2382f4: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2382F4u;
    {
        const bool branch_taken_0x2382f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2382f4) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x2382FCu;
    // 0x2382fc: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2382fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x238300: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238300u;
    {
        const bool branch_taken_0x238300 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238300) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x238308u;
    // 0x238308: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x238308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23830c: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23830Cu;
    {
        const bool branch_taken_0x23830c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23830c) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x238314u;
    // 0x238314: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x238314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x238318: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238318u;
    {
        const bool branch_taken_0x238318 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238318) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x238320u;
    // 0x238320: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x238320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x238324: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238324u;
    {
        const bool branch_taken_0x238324 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238324) {
            ctx->pc = 0x238334u;
            goto label_238334;
        }
    }
    ctx->pc = 0x23832Cu;
    // 0x23832c: 0x100001ab  b           . + 4 + (0x1AB << 2)
    ctx->pc = 0x23832Cu;
    {
        const bool branch_taken_0x23832c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23832c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238334u;
label_238334:
    // 0x238334: 0x100001a9  b           . + 4 + (0x1A9 << 2)
    ctx->pc = 0x238334u;
    {
        const bool branch_taken_0x238334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238334u;
        // 0x238338: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238334) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23833Cu;
label_23833c:
    // 0x23833c: 0x166201a7  bne         $s3, $v0, . + 4 + (0x1A7 << 2)
    ctx->pc = 0x23833Cu;
    {
        const bool branch_taken_0x23833c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x23833c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238344u;
    // 0x238344: 0x100001a5  b           . + 4 + (0x1A5 << 2)
    ctx->pc = 0x238344u;
    {
        const bool branch_taken_0x238344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238344u;
        // 0x238348: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238344) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23834Cu;
label_23834c:
    // 0x23834c: 0x12690011  beq         $s3, $t1, . + 4 + (0x11 << 2)
    ctx->pc = 0x23834Cu;
    {
        const bool branch_taken_0x23834c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 9));
        if (branch_taken_0x23834c) {
            ctx->pc = 0x238394u;
            goto label_238394;
        }
    }
    ctx->pc = 0x238354u;
    // 0x238354: 0x1268000f  beq         $s3, $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x238354u;
    {
        const bool branch_taken_0x238354 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 8));
        if (branch_taken_0x238354) {
            ctx->pc = 0x238394u;
            goto label_238394;
        }
    }
    ctx->pc = 0x23835Cu;
    // 0x23835c: 0x1262000d  beq         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23835Cu;
    {
        const bool branch_taken_0x23835c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23835c) {
            ctx->pc = 0x238394u;
            goto label_238394;
        }
    }
    ctx->pc = 0x238364u;
    // 0x238364: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x238364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x238368: 0x1262000a  beq         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x238368u;
    {
        const bool branch_taken_0x238368 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238368) {
            ctx->pc = 0x238394u;
            goto label_238394;
        }
    }
    ctx->pc = 0x238370u;
    // 0x238370: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x238370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x238374: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x238374u;
    {
        const bool branch_taken_0x238374 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238374) {
            ctx->pc = 0x238394u;
            goto label_238394;
        }
    }
    ctx->pc = 0x23837Cu;
    // 0x23837c: 0x12630005  beq         $s3, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23837Cu;
    {
        const bool branch_taken_0x23837c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x23837c) {
            ctx->pc = 0x238394u;
            goto label_238394;
        }
    }
    ctx->pc = 0x238384u;
    // 0x238384: 0x12670003  beq         $s3, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x238384u;
    {
        const bool branch_taken_0x238384 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 7));
        if (branch_taken_0x238384) {
            ctx->pc = 0x238394u;
            goto label_238394;
        }
    }
    ctx->pc = 0x23838Cu;
    // 0x23838c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23838Cu;
    {
        const bool branch_taken_0x23838c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23838Cu;
        // 0x238390: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23838c) {
            ctx->pc = 0x23839Cu;
            goto label_23839c;
        }
    }
    ctx->pc = 0x238394u;
label_238394:
    // 0x238394: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x238394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238398: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x238398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_23839c:
    // 0x23839c: 0x1682018f  bne         $s4, $v0, . + 4 + (0x18F << 2)
    ctx->pc = 0x23839Cu;
    {
        const bool branch_taken_0x23839c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x23839c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2383A4u;
    // 0x2383a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2383a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2383a8: 0x1662018c  bne         $s3, $v0, . + 4 + (0x18C << 2)
    ctx->pc = 0x2383A8u;
    {
        const bool branch_taken_0x2383a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2383a8) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2383B0u;
    // 0x2383b0: 0x1000018a  b           . + 4 + (0x18A << 2)
    ctx->pc = 0x2383B0u;
    {
        const bool branch_taken_0x2383b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2383B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383B0u;
        // 0x2383b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2383b0) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2383B8u;
label_2383b8:
    // 0x2383b8: 0x1269001a  beq         $s3, $t1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2383B8u;
    {
        const bool branch_taken_0x2383b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 9));
        if (branch_taken_0x2383b8) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x2383C0u;
    // 0x2383c0: 0x12630018  beq         $s3, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2383C0u;
    {
        const bool branch_taken_0x2383c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2383c0) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x2383C8u;
    // 0x2383c8: 0x12680016  beq         $s3, $t0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2383C8u;
    {
        const bool branch_taken_0x2383c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 8));
        if (branch_taken_0x2383c8) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x2383D0u;
    // 0x2383d0: 0x12620014  beq         $s3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2383D0u;
    {
        const bool branch_taken_0x2383d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2383d0) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x2383D8u;
    // 0x2383d8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x2383d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2383dc: 0x12620011  beq         $s3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2383DCu;
    {
        const bool branch_taken_0x2383dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2383dc) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x2383E4u;
    // 0x2383e4: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x2383e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2383e8: 0x1262000e  beq         $s3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2383E8u;
    {
        const bool branch_taken_0x2383e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2383e8) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x2383F0u;
    // 0x2383f0: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x2383f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2383f4: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2383F4u;
    {
        const bool branch_taken_0x2383f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2383f4) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x2383FCu;
    // 0x2383fc: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2383fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x238400: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x238400u;
    {
        const bool branch_taken_0x238400 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238400) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x238408u;
    // 0x238408: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x238408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x23840c: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23840Cu;
    {
        const bool branch_taken_0x23840c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23840c) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x238414u;
    // 0x238414: 0x12670003  beq         $s3, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x238414u;
    {
        const bool branch_taken_0x238414 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 7));
        if (branch_taken_0x238414) {
            ctx->pc = 0x238424u;
            goto label_238424;
        }
    }
    ctx->pc = 0x23841Cu;
    // 0x23841c: 0x1000016f  b           . + 4 + (0x16F << 2)
    ctx->pc = 0x23841Cu;
    {
        const bool branch_taken_0x23841c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23841c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238424u;
label_238424:
    // 0x238424: 0x1000016d  b           . + 4 + (0x16D << 2)
    ctx->pc = 0x238424u;
    {
        const bool branch_taken_0x238424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238424u;
        // 0x238428: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238424) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23842Cu;
label_23842c:
    // 0x23842c: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x23842cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x238430: 0x1262002a  beq         $s3, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x238430u;
    {
        const bool branch_taken_0x238430 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238430) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x238438u;
    // 0x238438: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x238438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x23843c: 0x12620027  beq         $s3, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x23843Cu;
    {
        const bool branch_taken_0x23843c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23843c) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x238444u;
    // 0x238444: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x238444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x238448: 0x12620024  beq         $s3, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x238448u;
    {
        const bool branch_taken_0x238448 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238448) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x238450u;
    // 0x238450: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x238450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x238454: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x238454u;
    {
        const bool branch_taken_0x238454 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238454) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x23845Cu;
    // 0x23845c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x23845cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x238460: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x238460u;
    {
        const bool branch_taken_0x238460 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238460) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x238468u;
    // 0x238468: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x238468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x23846c: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x23846Cu;
    {
        const bool branch_taken_0x23846c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23846c) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x238474u;
    // 0x238474: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x238474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x238478: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x238478u;
    {
        const bool branch_taken_0x238478 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238478) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x238480u;
    // 0x238480: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x238480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x238484: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x238484u;
    {
        const bool branch_taken_0x238484 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238484) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x23848Cu;
    // 0x23848c: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x23848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x238490: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x238490u;
    {
        const bool branch_taken_0x238490 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238490) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x238498u;
    // 0x238498: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x238498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x23849c: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23849Cu;
    {
        const bool branch_taken_0x23849c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23849c) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x2384A4u;
    // 0x2384a4: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2384a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2384a8: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2384A8u;
    {
        const bool branch_taken_0x2384a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2384a8) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x2384B0u;
    // 0x2384b0: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x2384b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2384b4: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2384B4u;
    {
        const bool branch_taken_0x2384b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2384b4) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x2384BCu;
    // 0x2384bc: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2384bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2384c0: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2384C0u;
    {
        const bool branch_taken_0x2384c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2384c0) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x2384C8u;
    // 0x2384c8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2384c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2384cc: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2384CCu;
    {
        const bool branch_taken_0x2384cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2384cc) {
            ctx->pc = 0x2384DCu;
            goto label_2384dc;
        }
    }
    ctx->pc = 0x2384D4u;
    // 0x2384d4: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x2384D4u;
    {
        const bool branch_taken_0x2384d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2384d4) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2384DCu;
label_2384dc:
    // 0x2384dc: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x2384DCu;
    {
        const bool branch_taken_0x2384dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2384E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384DCu;
        // 0x2384e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2384dc) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2384E4u;
label_2384e4:
    // 0x2384e4: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x2384e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2384e8: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2384E8u;
    {
        const bool branch_taken_0x2384e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2384e8) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x2384F0u;
    // 0x2384f0: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x2384f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2384f4: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2384F4u;
    {
        const bool branch_taken_0x2384f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2384f4) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x2384FCu;
    // 0x2384fc: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x2384fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x238500: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x238500u;
    {
        const bool branch_taken_0x238500 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238500) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x238508u;
    // 0x238508: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x238508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x23850c: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23850Cu;
    {
        const bool branch_taken_0x23850c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23850c) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x238514u;
    // 0x238514: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x238514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x238518: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x238518u;
    {
        const bool branch_taken_0x238518 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238518) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x238520u;
    // 0x238520: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x238520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x238524: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x238524u;
    {
        const bool branch_taken_0x238524 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238524) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x23852Cu;
    // 0x23852c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x23852cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x238530: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238530u;
    {
        const bool branch_taken_0x238530 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238530) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x238538u;
    // 0x238538: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x238538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x23853c: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23853Cu;
    {
        const bool branch_taken_0x23853c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23853c) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x238544u;
    // 0x238544: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x238544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x238548: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238548u;
    {
        const bool branch_taken_0x238548 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238548) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x238550u;
    // 0x238550: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x238550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x238554: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238554u;
    {
        const bool branch_taken_0x238554 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238554) {
            ctx->pc = 0x238564u;
            goto label_238564;
        }
    }
    ctx->pc = 0x23855Cu;
    // 0x23855c: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x23855Cu;
    {
        const bool branch_taken_0x23855c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23855c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238564u;
label_238564:
    // 0x238564: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x238564u;
    {
        const bool branch_taken_0x238564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238564u;
        // 0x238568: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238564) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23856Cu;
label_23856c:
    // 0x23856c: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x23856cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x238570: 0x12620027  beq         $s3, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x238570u;
    {
        const bool branch_taken_0x238570 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238570) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x238578u;
    // 0x238578: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x238578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23857c: 0x12620024  beq         $s3, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x23857Cu;
    {
        const bool branch_taken_0x23857c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23857c) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x238584u;
    // 0x238584: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x238584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238588: 0x12620021  beq         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x238588u;
    {
        const bool branch_taken_0x238588 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238588) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x238590u;
    // 0x238590: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x238590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x238594: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x238594u;
    {
        const bool branch_taken_0x238594 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238594) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x23859Cu;
    // 0x23859c: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x23859cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x2385a0: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2385A0u;
    {
        const bool branch_taken_0x2385a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385a0) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385A8u;
    // 0x2385a8: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x2385a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2385ac: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2385ACu;
    {
        const bool branch_taken_0x2385ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385ac) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385B4u;
    // 0x2385b4: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x2385b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2385b8: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2385B8u;
    {
        const bool branch_taken_0x2385b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385b8) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385C0u;
    // 0x2385c0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2385c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2385c4: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2385C4u;
    {
        const bool branch_taken_0x2385c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385c4) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385CCu;
    // 0x2385cc: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2385ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2385d0: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2385D0u;
    {
        const bool branch_taken_0x2385d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385d0) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385D8u;
    // 0x2385d8: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x2385d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2385dc: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2385DCu;
    {
        const bool branch_taken_0x2385dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385dc) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385E4u;
    // 0x2385e4: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x2385e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2385e8: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2385E8u;
    {
        const bool branch_taken_0x2385e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385e8) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385F0u;
    // 0x2385f0: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x2385f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x2385f4: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2385F4u;
    {
        const bool branch_taken_0x2385f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2385f4) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x2385FCu;
    // 0x2385fc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x2385fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x238600: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238600u;
    {
        const bool branch_taken_0x238600 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238600) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x238608u;
    // 0x238608: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x238608u;
    {
        const bool branch_taken_0x238608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238608) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238610u;
label_238610:
    // 0x238610: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x238610u;
    {
        const bool branch_taken_0x238610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238610u;
        // 0x238614: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238610) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238618u;
label_238618:
    // 0x238618: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x238618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23861c: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x23861Cu;
    {
        const bool branch_taken_0x23861c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23861c) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238624u;
    // 0x238624: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x238624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238628: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x238628u;
    {
        const bool branch_taken_0x238628 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238628) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238630u;
    // 0x238630: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x238630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x238634: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x238634u;
    {
        const bool branch_taken_0x238634 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238634) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x23863Cu;
    // 0x23863c: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x23863cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x238640: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x238640u;
    {
        const bool branch_taken_0x238640 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238640) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238648u;
    // 0x238648: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x238648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x23864c: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23864Cu;
    {
        const bool branch_taken_0x23864c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23864c) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238654u;
    // 0x238654: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x238654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x238658: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x238658u;
    {
        const bool branch_taken_0x238658 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238658) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238660u;
    // 0x238660: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x238660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x238664: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x238664u;
    {
        const bool branch_taken_0x238664 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238664) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x23866Cu;
    // 0x23866c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x23866cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x238670: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x238670u;
    {
        const bool branch_taken_0x238670 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238670) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238678u;
    // 0x238678: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x238678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x23867c: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23867Cu;
    {
        const bool branch_taken_0x23867c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23867c) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238684u;
    // 0x238684: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x238684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x238688: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238688u;
    {
        const bool branch_taken_0x238688 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238688) {
            ctx->pc = 0x238698u;
            goto label_238698;
        }
    }
    ctx->pc = 0x238690u;
    // 0x238690: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x238690u;
    {
        const bool branch_taken_0x238690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238690) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238698u;
label_238698:
    // 0x238698: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x238698u;
    {
        const bool branch_taken_0x238698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238698u;
        // 0x23869c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238698) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2386A0u;
label_2386a0:
    // 0x2386a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2386a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2386a4: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2386A4u;
    {
        const bool branch_taken_0x2386a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386a4) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386ACu;
    // 0x2386ac: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2386acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2386b0: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2386B0u;
    {
        const bool branch_taken_0x2386b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386b0) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386B8u;
    // 0x2386b8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2386b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2386bc: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2386BCu;
    {
        const bool branch_taken_0x2386bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386bc) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386C4u;
    // 0x2386c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2386c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2386c8: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2386C8u;
    {
        const bool branch_taken_0x2386c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386c8) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386D0u;
    // 0x2386d0: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x2386d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x2386d4: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2386D4u;
    {
        const bool branch_taken_0x2386d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386d4) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386DCu;
    // 0x2386dc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x2386dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2386e0: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2386E0u;
    {
        const bool branch_taken_0x2386e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386e0) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386E8u;
    // 0x2386e8: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x2386e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2386ec: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2386ECu;
    {
        const bool branch_taken_0x2386ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386ec) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386F4u;
    // 0x2386f4: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x2386f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2386f8: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2386F8u;
    {
        const bool branch_taken_0x2386f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2386f8) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x238700u;
    // 0x238700: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x238700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x238704: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238704u;
    {
        const bool branch_taken_0x238704 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238704) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x23870Cu;
    // 0x23870c: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x23870cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x238710: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238710u;
    {
        const bool branch_taken_0x238710 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238710) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x238718u;
    // 0x238718: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x238718u;
    {
        const bool branch_taken_0x238718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238718) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238720u;
label_238720:
    // 0x238720: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x238720u;
    {
        const bool branch_taken_0x238720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238720u;
        // 0x238724: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238720) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238728u;
label_238728:
    // 0x238728: 0x1262000e  beq         $s3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x238728u;
    {
        const bool branch_taken_0x238728 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238728) {
            ctx->pc = 0x238764u;
            goto label_238764;
        }
    }
    ctx->pc = 0x238730u;
    // 0x238730: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x238730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x238734: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x238734u;
    {
        const bool branch_taken_0x238734 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238734) {
            ctx->pc = 0x238764u;
            goto label_238764;
        }
    }
    ctx->pc = 0x23873Cu;
    // 0x23873c: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x23873cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x238740: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x238740u;
    {
        const bool branch_taken_0x238740 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238740) {
            ctx->pc = 0x238764u;
            goto label_238764;
        }
    }
    ctx->pc = 0x238748u;
    // 0x238748: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x238748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x23874c: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23874Cu;
    {
        const bool branch_taken_0x23874c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23874c) {
            ctx->pc = 0x238764u;
            goto label_238764;
        }
    }
    ctx->pc = 0x238754u;
    // 0x238754: 0x12630003  beq         $s3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x238754u;
    {
        const bool branch_taken_0x238754 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x238754) {
            ctx->pc = 0x238764u;
            goto label_238764;
        }
    }
    ctx->pc = 0x23875Cu;
    // 0x23875c: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x23875Cu;
    {
        const bool branch_taken_0x23875c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23875c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238764u;
label_238764:
    // 0x238764: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x238764u;
    {
        const bool branch_taken_0x238764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238764u;
        // 0x238768: 0x24100035  addiu       $s0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238764) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23876Cu;
label_23876c:
    // 0x23876c: 0x1262000e  beq         $s3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23876Cu;
    {
        const bool branch_taken_0x23876c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x23876c) {
            ctx->pc = 0x2387A8u;
            goto label_2387a8;
        }
    }
    ctx->pc = 0x238774u;
    // 0x238774: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x238774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x238778: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x238778u;
    {
        const bool branch_taken_0x238778 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238778) {
            ctx->pc = 0x2387A8u;
            goto label_2387a8;
        }
    }
    ctx->pc = 0x238780u;
    // 0x238780: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x238780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x238784: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x238784u;
    {
        const bool branch_taken_0x238784 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238784) {
            ctx->pc = 0x2387A8u;
            goto label_2387a8;
        }
    }
    ctx->pc = 0x23878Cu;
    // 0x23878c: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x23878cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x238790: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238790u;
    {
        const bool branch_taken_0x238790 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238790) {
            ctx->pc = 0x2387A8u;
            goto label_2387a8;
        }
    }
    ctx->pc = 0x238798u;
    // 0x238798: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x238798u;
    {
        const bool branch_taken_0x238798 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x238798) {
            ctx->pc = 0x2387A8u;
            goto label_2387a8;
        }
    }
    ctx->pc = 0x2387A0u;
    // 0x2387a0: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x2387A0u;
    {
        const bool branch_taken_0x2387a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2387a0) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2387A8u;
label_2387a8:
    // 0x2387a8: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x2387A8u;
    {
        const bool branch_taken_0x2387a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2387ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387A8u;
        // 0x2387ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2387a8) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2387B0u;
label_2387b0:
    // 0x2387b0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2387b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2387b4: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2387B4u;
    {
        const bool branch_taken_0x2387b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2387b4) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x2387BCu;
    // 0x2387bc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2387bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2387c0: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2387C0u;
    {
        const bool branch_taken_0x2387c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2387c0) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x2387C8u;
    // 0x2387c8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2387c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2387cc: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2387CCu;
    {
        const bool branch_taken_0x2387cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2387cc) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x2387D4u;
    // 0x2387d4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2387d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2387d8: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2387D8u;
    {
        const bool branch_taken_0x2387d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2387d8) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x2387E0u;
    // 0x2387e0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2387e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2387e4: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2387E4u;
    {
        const bool branch_taken_0x2387e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2387e4) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x2387ECu;
    // 0x2387ec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2387ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2387f0: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2387F0u;
    {
        const bool branch_taken_0x2387f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2387f0) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x2387F8u;
    // 0x2387f8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2387f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2387fc: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2387FCu;
    {
        const bool branch_taken_0x2387fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2387fc) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x238804u;
    // 0x238804: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x238804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238808: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238808u;
    {
        const bool branch_taken_0x238808 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238808) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x238810u;
    // 0x238810: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x238810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x238814: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238814u;
    {
        const bool branch_taken_0x238814 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x238814) {
            ctx->pc = 0x238824u;
            goto label_238824;
        }
    }
    ctx->pc = 0x23881Cu;
    // 0x23881c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x23881Cu;
    {
        const bool branch_taken_0x23881c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23881c) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238824u;
label_238824:
    // 0x238824: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x238824u;
    {
        const bool branch_taken_0x238824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238824u;
        // 0x238828: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238824) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x23882Cu;
label_23882c:
    // 0x23882c: 0x27a701b0  addiu       $a3, $sp, 0x1B0
    ctx->pc = 0x23882cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x238830: 0x24a5c6d0  addiu       $a1, $a1, -0x3930
    ctx->pc = 0x238830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952656));
    // 0x238834: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x238834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_238838:
    // 0x238838: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x238838u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23883c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23883cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238840: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x238840u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x238844: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x238844u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x238848: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x238848u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x23884c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x23884cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x238850: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238850u;
    {
        const bool branch_taken_0x238850 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238850u;
        // 0x238854: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238850) {
            ctx->pc = 0x238838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238838;
        }
    }
    ctx->pc = 0x238858u;
    // 0x238858: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x238858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23885c: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x23885cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x238860: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238864: 0x27a507a0  addiu       $a1, $sp, 0x7A0
    ctx->pc = 0x238864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1952));
    // 0x238868: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x238868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_23886c:
    // 0x23886c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x23886cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238870: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238874: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238874u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238878: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238878u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23887c: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x23887cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238880: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238884: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238884u;
    {
        const bool branch_taken_0x238884 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238884u;
        // 0x238888: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238884) {
            ctx->pc = 0x23886Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23886c;
        }
    }
    ctx->pc = 0x23888Cu;
    // 0x23888c: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x23888cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x238890: 0x27a508d0  addiu       $a1, $sp, 0x8D0
    ctx->pc = 0x238890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2256));
    // 0x238894: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
label_238898:
    // 0x238898: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238898u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23889c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23889cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2388a0: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2388a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2388a4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2388a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2388a8: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2388a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2388ac: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2388acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2388b0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2388B0u;
    {
        const bool branch_taken_0x2388b0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2388B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388B0u;
        // 0x2388b4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2388b0) {
            ctx->pc = 0x238898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238898;
        }
    }
    ctx->pc = 0x2388B8u;
    // 0x2388b8: 0x14a880  sll         $s5, $s4, 2
    ctx->pc = 0x2388b8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2388bc: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x2388bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2388c0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2388c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2388c4: 0x2bd1821  addu        $v1, $s5, $sp
    ctx->pc = 0x2388c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 29)));
    // 0x2388c8: 0x986408d0  lwr         $a0, 0x8D0($v1)
    ctx->pc = 0x2388c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 2256); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2388cc: 0x984507a0  lwr         $a1, 0x7A0($v0)
    ctx->pc = 0x2388ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1952); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2388d0: 0x886408d3  lwl         $a0, 0x8D3($v1)
    ctx->pc = 0x2388d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 2259); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2388d4: 0x884507a3  lwl         $a1, 0x7A3($v0)
    ctx->pc = 0x2388d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1955); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2388d8: 0xc08e660  jal         func_239980
    ctx->pc = 0x2388D8u;
    SET_GPR_U32(ctx, 31, 0x2388E0u);
    ctx->pc = 0x2388DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2388D8u;
    // 0x2388dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2388D8u, 0x2388E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388E0u;
label_2388e0:
    // 0x2388e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2388e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2388e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2388e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2388e8: 0x0  nop
    ctx->pc = 0x2388e8u;
    // NOP
    // 0x2388ec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2388ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2388f0: 0x4501003a  bc1t        . + 4 + (0x3A << 2)
    ctx->pc = 0x2388F0u;
    {
        const bool branch_taken_0x2388f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2388f0) {
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2388F8u;
    // 0x2388f8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2388f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2388fc: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x2388fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x238900: 0x24a5c6d0  addiu       $a1, $a1, -0x3930
    ctx->pc = 0x238900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952656));
    // 0x238904: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x238904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_238908:
    // 0x238908: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x238908u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23890c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23890cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238910: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x238910u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x238914: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x238914u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x238918: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x238918u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x23891c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x23891cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x238920: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238920u;
    {
        const bool branch_taken_0x238920 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238920u;
        // 0x238924: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238920) {
            ctx->pc = 0x238908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238908;
        }
    }
    ctx->pc = 0x238928u;
    // 0x238928: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x238928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23892c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x23892cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x238930: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238934: 0x27a50540  addiu       $a1, $sp, 0x540
    ctx->pc = 0x238934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
    // 0x238938: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x238938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_23893c:
    // 0x23893c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x23893cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238940: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238944: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238944u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238948: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238948u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23894c: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x23894cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238950: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238954: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238954u;
    {
        const bool branch_taken_0x238954 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238954u;
        // 0x238958: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238954) {
            ctx->pc = 0x23893Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23893c;
        }
    }
    ctx->pc = 0x23895Cu;
    // 0x23895c: 0x93a80540  lbu         $t0, 0x540($sp)
    ctx->pc = 0x23895cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1344)));
    // 0x238960: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x238960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x238964: 0x93a70541  lbu         $a3, 0x541($sp)
    ctx->pc = 0x238964u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1345)));
    // 0x238968: 0x27a50670  addiu       $a1, $sp, 0x670
    ctx->pc = 0x238968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1648));
    // 0x23896c: 0x93a30542  lbu         $v1, 0x542($sp)
    ctx->pc = 0x23896cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1346)));
    // 0x238970: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238974: 0x93a20543  lbu         $v0, 0x543($sp)
    ctx->pc = 0x238974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1347)));
    // 0x238978: 0xa3a80eb8  sb          $t0, 0xEB8($sp)
    ctx->pc = 0x238978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3768), (uint8_t)GPR_U32(ctx, 8));
    // 0x23897c: 0xa3a70eb9  sb          $a3, 0xEB9($sp)
    ctx->pc = 0x23897cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3769), (uint8_t)GPR_U32(ctx, 7));
    // 0x238980: 0xa3a30eba  sb          $v1, 0xEBA($sp)
    ctx->pc = 0x238980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3770), (uint8_t)GPR_U32(ctx, 3));
    // 0x238984: 0xa3a20ebb  sb          $v0, 0xEBB($sp)
    ctx->pc = 0x238984u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3771), (uint8_t)GPR_U32(ctx, 2));
label_238988:
    // 0x238988: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238988u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23898c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23898cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238990: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238990u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238994: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238994u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x238998: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x238998u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x23899c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x23899cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2389a0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2389A0u;
    {
        const bool branch_taken_0x2389a0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2389A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2389A0u;
        // 0x2389a4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2389a0) {
            ctx->pc = 0x238988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238988;
        }
    }
    ctx->pc = 0x2389A8u;
    // 0x2389a8: 0x2bd1021  addu        $v0, $s5, $sp
    ctx->pc = 0x2389a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 29)));
    // 0x2389ac: 0x8fa50eb8  lw          $a1, 0xEB8($sp)
    ctx->pc = 0x2389acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3768)));
    // 0x2389b0: 0x98440670  lwr         $a0, 0x670($v0)
    ctx->pc = 0x2389b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1648); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2389b4: 0x88440673  lwl         $a0, 0x673($v0)
    ctx->pc = 0x2389b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 1651); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2389b8: 0xc08e660  jal         func_239980
    ctx->pc = 0x2389B8u;
    SET_GPR_U32(ctx, 31, 0x2389C0u);
    ctx->pc = 0x2389BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389B8u;
    // 0x2389bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2389B8u, 0x2389C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389C0u;
label_2389c0:
    // 0x2389c0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2389c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2389c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2389c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2389c8: 0x0  nop
    ctx->pc = 0x2389c8u;
    // NOP
    // 0x2389cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2389ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2389d0: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2389D0u;
    {
        const bool branch_taken_0x2389d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2389d0) {
            ctx->pc = 0x2389D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2389D0u;
            // 0x2389d4: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2389DCu;
            goto label_2389dc;
        }
    }
    ctx->pc = 0x2389D8u;
    // 0x2389d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2389d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2389dc:
    // 0x2389dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2389dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2389e0:
    // 0x2389e0: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2389E0u;
    {
        const bool branch_taken_0x2389e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2389e0) {
            ctx->pc = 0x238A18u;
            goto label_238a18;
        }
    }
    ctx->pc = 0x2389E8u;
    // 0x2389e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2389e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2389ec: 0x16c2000a  bne         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2389ECu;
    {
        const bool branch_taken_0x2389ec = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x2389ec) {
            ctx->pc = 0x238A18u;
            goto label_238a18;
        }
    }
    ctx->pc = 0x2389F4u;
    // 0x2389f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2389f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2389f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2389f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2389fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2389fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x238a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a04: 0xc08df18  jal         func_237C60
    ctx->pc = 0x238A04u;
    SET_GPR_U32(ctx, 31, 0x238A0Cu);
    ctx->pc = 0x238A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A04u;
    // 0x238a08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    goto label_237c60;
    ctx->pc = 0x238A0Cu;
label_238a0c:
    // 0x238a0c: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x238A0Cu;
    {
        const bool branch_taken_0x238a0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x238a0c) {
            ctx->pc = 0x238A18u;
            goto label_238a18;
        }
    }
    ctx->pc = 0x238A14u;
    // 0x238a14: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x238a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_238a18:
    // 0x238a18: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x238a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x238a1c: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x238A1Cu;
    {
        const bool branch_taken_0x238a1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x238a1c) {
            ctx->pc = 0x238A54u;
            goto label_238a54;
        }
    }
    ctx->pc = 0x238A24u;
    // 0x238a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238a28: 0x16c2000a  bne         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x238A28u;
    {
        const bool branch_taken_0x238a28 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x238a28) {
            ctx->pc = 0x238A54u;
            goto label_238a54;
        }
    }
    ctx->pc = 0x238A30u;
    // 0x238a30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x238a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x238a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a40: 0xc08df18  jal         func_237C60
    ctx->pc = 0x238A40u;
    SET_GPR_U32(ctx, 31, 0x238A48u);
    ctx->pc = 0x238A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A40u;
    // 0x238a44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    goto label_237c60;
    ctx->pc = 0x238A48u;
label_238a48:
    // 0x238a48: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x238A48u;
    {
        const bool branch_taken_0x238a48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x238a48) {
            ctx->pc = 0x238A54u;
            goto label_238a54;
        }
    }
    ctx->pc = 0x238A50u;
    // 0x238a50: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x238a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_238a54:
    // 0x238a54: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x238a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x238a58: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x238A58u;
    {
        const bool branch_taken_0x238a58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x238a58) {
            ctx->pc = 0x238A64u;
            goto label_238a64;
        }
    }
    ctx->pc = 0x238A60u;
    // 0x238a60: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x238a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_238a64:
    // 0x238a64: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x238A64u;
    {
        const bool branch_taken_0x238a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A64u;
        // 0x238a68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a64) {
            ctx->pc = 0x238C20u;
            goto label_238c20;
        }
    }
    ctx->pc = 0x238A6Cu;
label_238a6c:
    // 0x238a6c: 0x27a70410  addiu       $a3, $sp, 0x410
    ctx->pc = 0x238a6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x238a70: 0x24a5c6d0  addiu       $a1, $a1, -0x3930
    ctx->pc = 0x238a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952656));
    // 0x238a74: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x238a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_238a78:
    // 0x238a78: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x238a78u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x238a7c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238a80: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x238a80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x238a84: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x238a84u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x238a88: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x238a88u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x238a8c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x238a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x238a90: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238A90u;
    {
        const bool branch_taken_0x238a90 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A90u;
        // 0x238a94: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a90) {
            ctx->pc = 0x238A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238a78;
        }
    }
    ctx->pc = 0x238A98u;
    // 0x238a98: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x238a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x238a9c: 0x27a60410  addiu       $a2, $sp, 0x410
    ctx->pc = 0x238a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x238aa0: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238aa4: 0x27a50c60  addiu       $a1, $sp, 0xC60
    ctx->pc = 0x238aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3168));
    // 0x238aa8: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x238aa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_238aac:
    // 0x238aac: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238aacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238ab0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238ab4: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238ab4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238ab8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x238abc: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x238abcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238ac0: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238ac4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238AC4u;
    {
        const bool branch_taken_0x238ac4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AC4u;
        // 0x238ac8: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ac4) {
            ctx->pc = 0x238AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238aac;
        }
    }
    ctx->pc = 0x238ACCu;
    // 0x238acc: 0x27a60410  addiu       $a2, $sp, 0x410
    ctx->pc = 0x238accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x238ad0: 0x27a50d90  addiu       $a1, $sp, 0xD90
    ctx->pc = 0x238ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3472));
    // 0x238ad4: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
label_238ad8:
    // 0x238ad8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238ad8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238adc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238ae0: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238ae0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238ae4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x238ae8: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x238ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238aec: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238af0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238AF0u;
    {
        const bool branch_taken_0x238af0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AF0u;
        // 0x238af4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238af0) {
            ctx->pc = 0x238AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238ad8;
        }
    }
    ctx->pc = 0x238AF8u;
    // 0x238af8: 0x14a880  sll         $s5, $s4, 2
    ctx->pc = 0x238af8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x238afc: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x238afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x238b00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x238b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x238b04: 0x2bd1821  addu        $v1, $s5, $sp
    ctx->pc = 0x238b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 29)));
    // 0x238b08: 0x98640d90  lwr         $a0, 0xD90($v1)
    ctx->pc = 0x238b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3472); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x238b0c: 0x98450c60  lwr         $a1, 0xC60($v0)
    ctx->pc = 0x238b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3168); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x238b10: 0x88640d93  lwl         $a0, 0xD93($v1)
    ctx->pc = 0x238b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3475); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x238b14: 0x88450c63  lwl         $a1, 0xC63($v0)
    ctx->pc = 0x238b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3171); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x238b18: 0xc08e660  jal         func_239980
    ctx->pc = 0x238B18u;
    SET_GPR_U32(ctx, 31, 0x238B20u);
    ctx->pc = 0x238B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238B18u;
    // 0x238b1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x238B18u, 0x238B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238B20u;
label_238b20:
    // 0x238b20: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x238b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x238b24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x238b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x238b28: 0x0  nop
    ctx->pc = 0x238b28u;
    // NOP
    // 0x238b2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x238b2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x238b30: 0x4501ffaa  bc1t        . + 4 + (-0x56 << 2)
    ctx->pc = 0x238B30u;
    {
        const bool branch_taken_0x238b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x238b30) {
            ctx->pc = 0x2389DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238B38u;
    // 0x238b38: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x238b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x238b3c: 0x27a702e0  addiu       $a3, $sp, 0x2E0
    ctx->pc = 0x238b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x238b40: 0x24a5c6d0  addiu       $a1, $a1, -0x3930
    ctx->pc = 0x238b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952656));
    // 0x238b44: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x238b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_238b48:
    // 0x238b48: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x238b48u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x238b4c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238b50: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x238b50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x238b54: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x238b54u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x238b58: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x238b58u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x238b5c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x238b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x238b60: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238B60u;
    {
        const bool branch_taken_0x238b60 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238B60u;
        // 0x238b64: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238b60) {
            ctx->pc = 0x238B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238b48;
        }
    }
    ctx->pc = 0x238B68u;
    // 0x238b68: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x238b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x238b6c: 0x27a602e0  addiu       $a2, $sp, 0x2E0
    ctx->pc = 0x238b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x238b70: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238b74: 0x27a50a00  addiu       $a1, $sp, 0xA00
    ctx->pc = 0x238b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2560));
    // 0x238b78: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x238b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_238b7c:
    // 0x238b7c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238b7cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238b80: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238b84: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238b84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238b88: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238b88u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x238b8c: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x238b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238b90: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238b94: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238B94u;
    {
        const bool branch_taken_0x238b94 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238B94u;
        // 0x238b98: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238b94) {
            ctx->pc = 0x238B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238b7c;
        }
    }
    ctx->pc = 0x238B9Cu;
    // 0x238b9c: 0x93a80a00  lbu         $t0, 0xA00($sp)
    ctx->pc = 0x238b9cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2560)));
    // 0x238ba0: 0x27a602e0  addiu       $a2, $sp, 0x2E0
    ctx->pc = 0x238ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x238ba4: 0x93a70a01  lbu         $a3, 0xA01($sp)
    ctx->pc = 0x238ba4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2561)));
    // 0x238ba8: 0x27a50b30  addiu       $a1, $sp, 0xB30
    ctx->pc = 0x238ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
    // 0x238bac: 0x93a30a02  lbu         $v1, 0xA02($sp)
    ctx->pc = 0x238bacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2562)));
    // 0x238bb0: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x238bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x238bb4: 0x93a20a03  lbu         $v0, 0xA03($sp)
    ctx->pc = 0x238bb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2563)));
    // 0x238bb8: 0xa3a80ebc  sb          $t0, 0xEBC($sp)
    ctx->pc = 0x238bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3772), (uint8_t)GPR_U32(ctx, 8));
    // 0x238bbc: 0xa3a70ebd  sb          $a3, 0xEBD($sp)
    ctx->pc = 0x238bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3773), (uint8_t)GPR_U32(ctx, 7));
    // 0x238bc0: 0xa3a30ebe  sb          $v1, 0xEBE($sp)
    ctx->pc = 0x238bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3774), (uint8_t)GPR_U32(ctx, 3));
    // 0x238bc4: 0xa3a20ebf  sb          $v0, 0xEBF($sp)
    ctx->pc = 0x238bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3775), (uint8_t)GPR_U32(ctx, 2));
label_238bc8:
    // 0x238bc8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x238bc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238bcc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x238bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238bd0: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x238bd0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x238bd4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x238bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x238bd8: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x238bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x238bdc: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x238bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x238be0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238BE0u;
    {
        const bool branch_taken_0x238be0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x238BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238BE0u;
        // 0x238be4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238be0) {
            ctx->pc = 0x238BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238bc8;
        }
    }
    ctx->pc = 0x238BE8u;
    // 0x238be8: 0x2bd1021  addu        $v0, $s5, $sp
    ctx->pc = 0x238be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 29)));
    // 0x238bec: 0x8fa50ebc  lw          $a1, 0xEBC($sp)
    ctx->pc = 0x238becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3772)));
    // 0x238bf0: 0x98440b30  lwr         $a0, 0xB30($v0)
    ctx->pc = 0x238bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2864); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x238bf4: 0x88440b33  lwl         $a0, 0xB33($v0)
    ctx->pc = 0x238bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2867); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x238bf8: 0xc08e660  jal         func_239980
    ctx->pc = 0x238BF8u;
    SET_GPR_U32(ctx, 31, 0x238C00u);
    ctx->pc = 0x238BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238BF8u;
    // 0x238bfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x238BF8u, 0x238C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C00u;
label_238c00:
    // 0x238c00: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x238c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x238c04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x238c04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x238c08: 0x0  nop
    ctx->pc = 0x238c08u;
    // NOP
    // 0x238c0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x238c0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x238c10: 0x4502ff72  bc1fl       . + 4 + (-0x8E << 2)
    ctx->pc = 0x238C10u;
    {
        const bool branch_taken_0x238c10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x238c10) {
            ctx->pc = 0x238C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238C10u;
            // 0x238c14: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2389DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238C18u;
    // 0x238c18: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x238C18u;
    {
        const bool branch_taken_0x238c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238C18u;
        // 0x238c1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238c18) {
            ctx->pc = 0x2389DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2389dc;
        }
    }
    ctx->pc = 0x238C20u;
label_238c20:
    // 0x238c20: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x238c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x238c24: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x238c24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x238c28: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x238c28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x238c2c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x238c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238c30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x238c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238c34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x238c34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238c38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238c3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x238c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238c40: 0x3e00008  jr          $ra
    ctx->pc = 0x238C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238C40u;
        // 0x238c44: 0x27bd0ec0  addiu       $sp, $sp, 0xEC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3776));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238C48u;
    // 0x238c48: 0x0  nop
    ctx->pc = 0x238c48u;
    // NOP
    // 0x238c4c: 0x0  nop
    ctx->pc = 0x238c4cu;
    // NOP
    ctx->pc = 0x238c50u;
}
