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

// Function: sub_0020A660
// Address: 0x20a660 - 0x20b840
void sub_0020A660_0x20a660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A660_0x20a660");
#endif

    switch (ctx->pc) {
        case 0x20a6a0u: goto label_20a6a0;
        case 0x20a6d0u: goto label_20a6d0;
        case 0x20a700u: goto label_20a700;
        case 0x20a730u: goto label_20a730;
        case 0x20a75cu: goto label_20a75c;
        case 0x20a7a4u: goto label_20a7a4;
        case 0x20a7b0u: goto label_20a7b0;
        case 0x20a7c4u: goto label_20a7c4;
        case 0x20a7d0u: goto label_20a7d0;
        case 0x20a7d8u: goto label_20a7d8;
        case 0x20a7e8u: goto label_20a7e8;
        case 0x20a7f4u: goto label_20a7f4;
        case 0x20a808u: goto label_20a808;
        case 0x20a814u: goto label_20a814;
        case 0x20a838u: goto label_20a838;
        case 0x20a87cu: goto label_20a87c;
        case 0x20a88cu: goto label_20a88c;
        case 0x20a898u: goto label_20a898;
        case 0x20a8b8u: goto label_20a8b8;
        case 0x20a8ccu: goto label_20a8cc;
        case 0x20a8dcu: goto label_20a8dc;
        case 0x20a8e8u: goto label_20a8e8;
        case 0x20a904u: goto label_20a904;
        case 0x20a920u: goto label_20a920;
        case 0x20a978u: goto label_20a978;
        case 0x20a9b4u: goto label_20a9b4;
        case 0x20a9d0u: goto label_20a9d0;
        case 0x20a9fcu: goto label_20a9fc;
        case 0x20aa08u: goto label_20aa08;
        case 0x20aa18u: goto label_20aa18;
        case 0x20aa64u: goto label_20aa64;
        case 0x20aaa0u: goto label_20aaa0;
        case 0x20aaa8u: goto label_20aaa8;
        case 0x20aab0u: goto label_20aab0;
        case 0x20aab8u: goto label_20aab8;
        case 0x20ab08u: goto label_20ab08;
        case 0x20ab44u: goto label_20ab44;
        case 0x20ab54u: goto label_20ab54;
        case 0x20ab88u: goto label_20ab88;
        case 0x20ab9cu: goto label_20ab9c;
        case 0x20aba4u: goto label_20aba4;
        case 0x20abbcu: goto label_20abbc;
        case 0x20ac00u: goto label_20ac00;
        case 0x20ac10u: goto label_20ac10;
        case 0x20ac44u: goto label_20ac44;
        case 0x20ac64u: goto label_20ac64;
        case 0x20aca4u: goto label_20aca4;
        case 0x20acd8u: goto label_20acd8;
        case 0x20ad10u: goto label_20ad10;
        case 0x20ad20u: goto label_20ad20;
        case 0x20ad4cu: goto label_20ad4c;
        case 0x20ad70u: goto label_20ad70;
        case 0x20ad8cu: goto label_20ad8c;
        case 0x20ada4u: goto label_20ada4;
        case 0x20ae14u: goto label_20ae14;
        case 0x20ae28u: goto label_20ae28;
        case 0x20ae8cu: goto label_20ae8c;
        case 0x20ae9cu: goto label_20ae9c;
        case 0x20aeacu: goto label_20aeac;
        case 0x20aeb4u: goto label_20aeb4;
        case 0x20aee4u: goto label_20aee4;
        case 0x20aeecu: goto label_20aeec;
        case 0x20af0cu: goto label_20af0c;
        case 0x20af1cu: goto label_20af1c;
        case 0x20af2cu: goto label_20af2c;
        case 0x20af34u: goto label_20af34;
        case 0x20af64u: goto label_20af64;
        case 0x20af6cu: goto label_20af6c;
        case 0x20af74u: goto label_20af74;
        case 0x20af8cu: goto label_20af8c;
        case 0x20af9cu: goto label_20af9c;
        case 0x20afacu: goto label_20afac;
        case 0x20afb4u: goto label_20afb4;
        case 0x20afe4u: goto label_20afe4;
        case 0x20afecu: goto label_20afec;
        case 0x20b06cu: goto label_20b06c;
        case 0x20b07cu: goto label_20b07c;
        case 0x20b08cu: goto label_20b08c;
        case 0x20b094u: goto label_20b094;
        case 0x20b0c4u: goto label_20b0c4;
        case 0x20b0ccu: goto label_20b0cc;
        case 0x20b0ecu: goto label_20b0ec;
        case 0x20b0fcu: goto label_20b0fc;
        case 0x20b10cu: goto label_20b10c;
        case 0x20b114u: goto label_20b114;
        case 0x20b144u: goto label_20b144;
        case 0x20b14cu: goto label_20b14c;
        case 0x20b154u: goto label_20b154;
        case 0x20b16cu: goto label_20b16c;
        case 0x20b17cu: goto label_20b17c;
        case 0x20b18cu: goto label_20b18c;
        case 0x20b194u: goto label_20b194;
        case 0x20b1c4u: goto label_20b1c4;
        case 0x20b1f0u: goto label_20b1f0;
        case 0x20b224u: goto label_20b224;
        case 0x20b22cu: goto label_20b22c;
        case 0x20b240u: goto label_20b240;
        case 0x20b248u: goto label_20b248;
        case 0x20b250u: goto label_20b250;
        case 0x20b268u: goto label_20b268;
        case 0x20b2bcu: goto label_20b2bc;
        case 0x20b2c4u: goto label_20b2c4;
        case 0x20b2ccu: goto label_20b2cc;
        case 0x20b2d8u: goto label_20b2d8;
        case 0x20b2e0u: goto label_20b2e0;
        case 0x20b2e8u: goto label_20b2e8;
        case 0x20b2f0u: goto label_20b2f0;
        case 0x20b324u: goto label_20b324;
        case 0x20b32cu: goto label_20b32c;
        case 0x20b340u: goto label_20b340;
        case 0x20b348u: goto label_20b348;
        case 0x20b350u: goto label_20b350;
        case 0x20b360u: goto label_20b360;
        case 0x20b394u: goto label_20b394;
        case 0x20b3a4u: goto label_20b3a4;
        case 0x20b3b8u: goto label_20b3b8;
        case 0x20b3c8u: goto label_20b3c8;
        case 0x20b3f0u: goto label_20b3f0;
        case 0x20b42cu: goto label_20b42c;
        case 0x20b43cu: goto label_20b43c;
        case 0x20b460u: goto label_20b460;
        case 0x20b468u: goto label_20b468;
        case 0x20b470u: goto label_20b470;
        case 0x20b478u: goto label_20b478;
        case 0x20b4e0u: goto label_20b4e0;
        case 0x20b4fcu: goto label_20b4fc;
        case 0x20b51cu: goto label_20b51c;
        case 0x20b52cu: goto label_20b52c;
        case 0x20b534u: goto label_20b534;
        case 0x20b53cu: goto label_20b53c;
        case 0x20b548u: goto label_20b548;
        case 0x20b558u: goto label_20b558;
        case 0x20b570u: goto label_20b570;
        case 0x20b590u: goto label_20b590;
        case 0x20b5d8u: goto label_20b5d8;
        case 0x20b610u: goto label_20b610;
        case 0x20b620u: goto label_20b620;
        case 0x20b64cu: goto label_20b64c;
        case 0x20b670u: goto label_20b670;
        case 0x20b690u: goto label_20b690;
        case 0x20b6a8u: goto label_20b6a8;
        case 0x20b6f4u: goto label_20b6f4;
        case 0x20b700u: goto label_20b700;
        case 0x20b724u: goto label_20b724;
        case 0x20b730u: goto label_20b730;
        case 0x20b7a8u: goto label_20b7a8;
        case 0x20b7b8u: goto label_20b7b8;
        case 0x20b7ccu: goto label_20b7cc;
        case 0x20b7d4u: goto label_20b7d4;
        case 0x20b7f8u: goto label_20b7f8;
        case 0x20b810u: goto label_20b810;
        default: break;
    }

    ctx->pc = 0x20a660u;

    // 0x20a660: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x20a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x20a664: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20a664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20a668: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20a668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20a66c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20a670: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x20a670u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a674: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20a674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20a678: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x20a678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20a680: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x20a680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a684: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20a688: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x20a688u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x20a68c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x20a68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a690: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x20a690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a694: 0x24c6b690  addiu       $a2, $a2, -0x4970
    ctx->pc = 0x20a694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948496));
    // 0x20a698: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x20a698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x20a69c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x20a69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_20a6a0:
    // 0x20a6a0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x20a6a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20a6a4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x20a6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x20a6a8: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x20a6a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x20a6ac: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x20a6acu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a6b0: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x20a6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x20a6b4: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x20a6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x20a6b8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20A6B8u;
    {
        const bool branch_taken_0x20a6b8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x20A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A6B8u;
        // 0x20a6bc: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a6b8) {
            ctx->pc = 0x20A6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a6a0;
        }
    }
    ctx->pc = 0x20A6C0u;
    // 0x20a6c0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x20a6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x20a6c4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x20a6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x20a6c8: 0x24c6b6d0  addiu       $a2, $a2, -0x4930
    ctx->pc = 0x20a6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948560));
    // 0x20a6cc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x20a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_20a6d0:
    // 0x20a6d0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x20a6d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20a6d4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x20a6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x20a6d8: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x20a6d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x20a6dc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x20a6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a6e0: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x20a6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x20a6e4: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x20a6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x20a6e8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20A6E8u;
    {
        const bool branch_taken_0x20a6e8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x20A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A6E8u;
        // 0x20a6ec: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a6e8) {
            ctx->pc = 0x20A6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a6d0;
        }
    }
    ctx->pc = 0x20A6F0u;
    // 0x20a6f0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x20a6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x20a6f4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x20a6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x20a6f8: 0x24c6b710  addiu       $a2, $a2, -0x48F0
    ctx->pc = 0x20a6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948624));
    // 0x20a6fc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x20a6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_20a700:
    // 0x20a700: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x20a700u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20a704: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x20a704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x20a708: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x20a708u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x20a70c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x20a70cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a710: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x20a710u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x20a714: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x20a714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x20a718: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20A718u;
    {
        const bool branch_taken_0x20a718 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x20A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A718u;
        // 0x20a71c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a718) {
            ctx->pc = 0x20A700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a700;
        }
    }
    ctx->pc = 0x20A720u;
    // 0x20a720: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x20a720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x20a724: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x20a724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20a728: 0x24c6b750  addiu       $a2, $a2, -0x48B0
    ctx->pc = 0x20a728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948688));
    // 0x20a72c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x20a72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_20a730:
    // 0x20a730: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x20a730u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20a734: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x20a734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x20a738: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x20a738u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x20a73c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x20a73cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a740: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x20a740u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x20a744: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x20a744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x20a748: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20A748u;
    {
        const bool branch_taken_0x20a748 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x20A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A748u;
        // 0x20a74c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a748) {
            ctx->pc = 0x20A730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a730;
        }
    }
    ctx->pc = 0x20A750u;
    // 0x20a750: 0x27a30178  addiu       $v1, $sp, 0x178
    ctx->pc = 0x20a750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x20a754: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20A754u;
    {
        const bool branch_taken_0x20a754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A754u;
        // 0x20a758: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a754) {
            ctx->pc = 0x20A778u;
            goto label_20a778;
        }
    }
    ctx->pc = 0x20A75Cu;
label_20a75c:
    // 0x20a75c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x20a75cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x20a760: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20a760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20a764: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20a764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20a768: 0x0  nop
    ctx->pc = 0x20a768u;
    // NOP
    // 0x20a76c: 0x0  nop
    ctx->pc = 0x20a76cu;
    // NOP
    // 0x20a770: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20A770u;
    {
        const bool branch_taken_0x20a770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a770) {
            ctx->pc = 0x20A75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a75c;
        }
    }
    ctx->pc = 0x20A778u;
label_20a778:
    // 0x20a778: 0x12200069  beqz        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x20A778u;
    {
        const bool branch_taken_0x20a778 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a778) {
            ctx->pc = 0x20A920u;
            goto label_20a920;
        }
    }
    ctx->pc = 0x20A780u;
    // 0x20a780: 0xa2870001  sb          $a3, 0x1($s4)
    ctx->pc = 0x20a780u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a784: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x20a784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x20a788: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x20A788u;
    {
        const bool branch_taken_0x20a788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a788) {
            ctx->pc = 0x20A78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A788u;
            // 0x20a78c: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A7D8u;
            goto label_20a7d8;
        }
    }
    ctx->pc = 0x20A790u;
    // 0x20a790: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x20a790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x20a794: 0x26840028  addiu       $a0, $s4, 0x28
    ctx->pc = 0x20a794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x20a798: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20a798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a79c: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x20A79Cu;
    SET_GPR_U32(ctx, 31, 0x20A7A4u);
    ctx->pc = 0x20A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A79Cu;
    // 0x20a7a0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x20A79Cu, 0x20A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A7A4u;
label_20a7a4:
    // 0x20a7a4: 0x26840028  addiu       $a0, $s4, 0x28
    ctx->pc = 0x20a7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x20a7a8: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x20A7A8u;
    SET_GPR_U32(ctx, 31, 0x20A7B0u);
    ctx->pc = 0x20A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A7A8u;
    // 0x20a7ac: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x20A7A8u, 0x20A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A7B0u;
label_20a7b0:
    // 0x20a7b0: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x20a7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x20a7b4: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x20a7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20a7b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20a7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a7bc: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x20A7BCu;
    SET_GPR_U32(ctx, 31, 0x20A7C4u);
    ctx->pc = 0x20A7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A7BCu;
    // 0x20a7c0: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x20A7BCu, 0x20A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A7C4u;
label_20a7c4:
    // 0x20a7c4: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x20a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20a7c8: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x20A7C8u;
    SET_GPR_U32(ctx, 31, 0x20A7D0u);
    ctx->pc = 0x20A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A7C8u;
    // 0x20a7cc: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x20A7C8u, 0x20A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A7D0u;
label_20a7d0:
    // 0x20a7d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20A7D0u;
    {
        const bool branch_taken_0x20a7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A7D0u;
        // 0x20a7d4: 0x92830001  lbu         $v1, 0x1($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a7d0) {
            ctx->pc = 0x20A818u;
            goto label_20a818;
        }
    }
    ctx->pc = 0x20A7D8u;
label_20a7d8:
    // 0x20a7d8: 0x26840028  addiu       $a0, $s4, 0x28
    ctx->pc = 0x20a7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x20a7dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20a7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a7e0: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x20A7E0u;
    SET_GPR_U32(ctx, 31, 0x20A7E8u);
    ctx->pc = 0x20A7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A7E0u;
    // 0x20a7e4: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x20A7E0u, 0x20A7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A7E8u;
label_20a7e8:
    // 0x20a7e8: 0x26840028  addiu       $a0, $s4, 0x28
    ctx->pc = 0x20a7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x20a7ec: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x20A7ECu;
    SET_GPR_U32(ctx, 31, 0x20A7F4u);
    ctx->pc = 0x20A7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A7ECu;
    // 0x20a7f0: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x20A7ECu, 0x20A7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A7F4u;
label_20a7f4:
    // 0x20a7f4: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x20a7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x20a7f8: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x20a7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20a7fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20a7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a800: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x20A800u;
    SET_GPR_U32(ctx, 31, 0x20A808u);
    ctx->pc = 0x20A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A800u;
    // 0x20a804: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x20A800u, 0x20A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A808u;
label_20a808:
    // 0x20a808: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x20a808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20a80c: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x20A80Cu;
    SET_GPR_U32(ctx, 31, 0x20A814u);
    ctx->pc = 0x20A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A80Cu;
    // 0x20a810: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x20A80Cu, 0x20A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A814u;
label_20a814:
    // 0x20a814: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x20a814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_20a818:
    // 0x20a818: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20a818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20a81c: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x20A81Cu;
    {
        const bool branch_taken_0x20a81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20a81c) {
            ctx->pc = 0x20A8B8u;
            goto label_20a8b8;
        }
    }
    ctx->pc = 0x20A824u;
    // 0x20a824: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20a824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20a828: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x20A828u;
    {
        const bool branch_taken_0x20a828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20a828) {
            ctx->pc = 0x20A8B8u;
            goto label_20a8b8;
        }
    }
    ctx->pc = 0x20A830u;
    // 0x20a830: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x20A830u;
    SET_GPR_U32(ctx, 31, 0x20A838u);
    ctx->pc = 0x20A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A830u;
    // 0x20a834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x20A830u, 0x20A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A838u;
label_20a838:
    // 0x20a838: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20a838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a83c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x20A83Cu;
    {
        const bool branch_taken_0x20a83c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a83c) {
            ctx->pc = 0x20A8B8u;
            goto label_20a8b8;
        }
    }
    ctx->pc = 0x20A844u;
    // 0x20a844: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20a844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20a848: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20a848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a84c: 0x8446b790  lh          $a2, -0x4870($v0)
    ctx->pc = 0x20a84cu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x38B790u));
    // 0x20a850: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20a850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20a854: 0xa7a60170  sh          $a2, 0x170($sp)
    ctx->pc = 0x20a854u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 368), (uint16_t)GPR_U32(ctx, 6));
    // 0x20a858: 0x8445b792  lh          $a1, -0x486E($v0)
    ctx->pc = 0x20a858u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x38B792u));
    // 0x20a85c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20a860: 0xa7a50172  sh          $a1, 0x172($sp)
    ctx->pc = 0x20a860u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 370), (uint16_t)GPR_U32(ctx, 5));
    // 0x20a864: 0x8443b794  lh          $v1, -0x486C($v0)
    ctx->pc = 0x20a864u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x38B794u));
    // 0x20a868: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20a868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20a86c: 0xa7a30174  sh          $v1, 0x174($sp)
    ctx->pc = 0x20a86cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a870: 0x8442b796  lh          $v0, -0x486A($v0)
    ctx->pc = 0x20a870u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B796u));
    // 0x20a874: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x20A874u;
    SET_GPR_U32(ctx, 31, 0x20A87Cu);
    ctx->pc = 0x20A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A874u;
    // 0x20a878: 0xa7a20176  sh          $v0, 0x176($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 374), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x20A874u, 0x20A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A87Cu;
label_20a87c:
    // 0x20a87c: 0xae820078  sw          $v0, 0x78($s4)
    ctx->pc = 0x20a87cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 120), GPR_U32(ctx, 2));
    // 0x20a880: 0x8e840078  lw          $a0, 0x78($s4)
    ctx->pc = 0x20a880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x20a884: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x20A884u;
    SET_GPR_U32(ctx, 31, 0x20A88Cu);
    ctx->pc = 0x20A888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A884u;
    // 0x20a888: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x20A884u, 0x20A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A88Cu;
label_20a88c:
    // 0x20a88c: 0x8e840078  lw          $a0, 0x78($s4)
    ctx->pc = 0x20a88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x20a890: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x20A890u;
    SET_GPR_U32(ctx, 31, 0x20A898u);
    ctx->pc = 0x20A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A890u;
    // 0x20a894: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x20A890u, 0x20A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A898u;
label_20a898:
    // 0x20a898: 0x3c0241d0  lui         $v0, 0x41D0
    ctx->pc = 0x20a898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16848 << 16));
    // 0x20a89c: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x20a89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x20a8a0: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x20a8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x20a8a4: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x20a8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x20a8a8: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x20a8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x20a8ac: 0x8e840078  lw          $a0, 0x78($s4)
    ctx->pc = 0x20a8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x20a8b0: 0xc079654  jal         func_1E5950
    ctx->pc = 0x20A8B0u;
    SET_GPR_U32(ctx, 31, 0x20A8B8u);
    ctx->pc = 0x20A8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A8B0u;
    // 0x20a8b4: 0x27a50160  addiu       $a1, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x20A8B0u, 0x20A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A8B8u;
label_20a8b8:
    // 0x20a8b8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x20a8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20a8bc: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x20a8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20a8c0: 0x27a60178  addiu       $a2, $sp, 0x178
    ctx->pc = 0x20a8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x20a8c4: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x20A8C4u;
    SET_GPR_U32(ctx, 31, 0x20A8CCu);
    ctx->pc = 0x20A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A8C4u;
    // 0x20a8c8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x20A8C4u, 0x20A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A8CCu;
label_20a8cc:
    // 0x20a8cc: 0xae820070  sw          $v0, 0x70($s4)
    ctx->pc = 0x20a8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 2));
    // 0x20a8d0: 0x8e840070  lw          $a0, 0x70($s4)
    ctx->pc = 0x20a8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x20a8d4: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20A8D4u;
    SET_GPR_U32(ctx, 31, 0x20A8DCu);
    ctx->pc = 0x20A8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A8D4u;
    // 0x20a8d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20A8D4u, 0x20A8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A8DCu;
label_20a8dc:
    // 0x20a8dc: 0x8e840070  lw          $a0, 0x70($s4)
    ctx->pc = 0x20a8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x20a8e0: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x20A8E0u;
    SET_GPR_U32(ctx, 31, 0x20A8E8u);
    ctx->pc = 0x20A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A8E0u;
    // 0x20a8e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x20A8E0u, 0x20A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A8E8u;
label_20a8e8:
    // 0x20a8e8: 0x8e830078  lw          $v1, 0x78($s4)
    ctx->pc = 0x20a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x20a8ec: 0x24100028  addiu       $s0, $zero, 0x28
    ctx->pc = 0x20a8ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x20a8f0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x20a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20a8f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20a8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a8f8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x20a8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20a8fc: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x20A8FCu;
    SET_GPR_U32(ctx, 31, 0x20A904u);
    ctx->pc = 0x20A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A8FCu;
    // 0x20a900: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x20A8FCu, 0x20A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A904u;
label_20a904:
    // 0x20a904: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x20a904u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20a908: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20a908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20a90c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x20a90cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20a910: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x20a910u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x20a914: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x20a914u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x20a918: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20A918u;
    {
        const bool branch_taken_0x20a918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A918u;
        // 0x20a91c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a918) {
            ctx->pc = 0x20A924u;
            goto label_20a924;
        }
    }
    ctx->pc = 0x20A920u;
label_20a920:
    // 0x20a920: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20a920u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20a924:
    // 0x20a924: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20a924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20a928: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20a928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20a92c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20a92cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a930: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20a930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20a934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20a934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20a938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a93c: 0x3e00008  jr          $ra
    ctx->pc = 0x20A93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A93Cu;
        // 0x20a940: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A944u;
    // 0x20a944: 0x0  nop
    ctx->pc = 0x20a944u;
    // NOP
    // 0x20a948: 0x0  nop
    ctx->pc = 0x20a948u;
    // NOP
    // 0x20a94c: 0x0  nop
    ctx->pc = 0x20a94cu;
    // NOP
    // 0x20a950: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20a950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20a954: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20a954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20a958: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x20a958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x20a95c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20a95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x20a960: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20a960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20a964: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20a964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20a968: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20A968u;
    {
        const bool branch_taken_0x20a968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A968u;
        // 0x20a96c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a968) {
            ctx->pc = 0x20A978u;
            goto label_20a978;
        }
    }
    ctx->pc = 0x20A970u;
    // 0x20a970: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20A970u;
    {
        const bool branch_taken_0x20a970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a970) {
            ctx->pc = 0x20A97Cu;
            goto label_20a97c;
        }
    }
    ctx->pc = 0x20A978u;
label_20a978:
    // 0x20a978: 0x8f849d10  lw          $a0, -0x62F0($gp)
    ctx->pc = 0x20a978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
label_20a97c:
    // 0x20a97c: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x20A97Cu;
    {
        const bool branch_taken_0x20a97c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a97c) {
            ctx->pc = 0x20AA28u;
            goto label_20aa28;
        }
    }
    ctx->pc = 0x20A984u;
    // 0x20a984: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x20a984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x20a988: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x20A988u;
    {
        const bool branch_taken_0x20a988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a988) {
            ctx->pc = 0x20AA28u;
            goto label_20aa28;
        }
    }
    ctx->pc = 0x20A990u;
    // 0x20a990: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x20a990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x20a994: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20a994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20a998: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x20a998u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20a99c: 0x0  nop
    ctx->pc = 0x20a99cu;
    // NOP
    // 0x20a9a0: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x20a9a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20a9a4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x20A9A4u;
    {
        const bool branch_taken_0x20a9a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20a9a4) {
            ctx->pc = 0x20A9B4u;
            goto label_20a9b4;
        }
    }
    ctx->pc = 0x20A9ACu;
    // 0x20a9ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20A9ACu;
    {
        const bool branch_taken_0x20a9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A9ACu;
        // 0x20a9b0: 0x90830008  lbu         $v1, 0x8($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a9ac) {
            ctx->pc = 0x20A9D4u;
            goto label_20a9d4;
        }
    }
    ctx->pc = 0x20A9B4u;
label_20a9b4:
    // 0x20a9b4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x20a9b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20a9b8: 0x0  nop
    ctx->pc = 0x20a9b8u;
    // NOP
    // 0x20a9bc: 0x46146034  c.lt.s      $f12, $f20
    ctx->pc = 0x20a9bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20a9c0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x20A9C0u;
    {
        const bool branch_taken_0x20a9c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20a9c0) {
            ctx->pc = 0x20A9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A9C0u;
            // 0x20a9c4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A9D0u;
            goto label_20a9d0;
        }
    }
    ctx->pc = 0x20A9C8u;
    // 0x20a9c8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20A9C8u;
    {
        const bool branch_taken_0x20a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a9c8) {
            ctx->pc = 0x20A9D0u;
            goto label_20a9d0;
        }
    }
    ctx->pc = 0x20A9D0u;
label_20a9d0:
    // 0x20a9d0: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x20a9d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_20a9d4:
    // 0x20a9d4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x20a9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x20a9d8: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20A9D8u;
    {
        const bool branch_taken_0x20a9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a9d8) {
            ctx->pc = 0x20A9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A9D8u;
            // 0x20a9dc: 0x8091000c  lb          $s1, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A9E8u;
            goto label_20a9e8;
        }
    }
    ctx->pc = 0x20A9E0u;
    // 0x20a9e0: 0x8083000c  lb          $v1, 0xC($a0)
    ctx->pc = 0x20a9e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20a9e4: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x20a9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_20a9e8:
    // 0x20a9e8: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x20a9e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x20a9ec: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20A9ECu;
    {
        const bool branch_taken_0x20a9ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A9ECu;
        // 0x20a9f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a9ec) {
            ctx->pc = 0x20AA28u;
            goto label_20aa28;
        }
    }
    ctx->pc = 0x20A9F4u;
    // 0x20a9f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20a9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a9f8: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x20a9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_20a9fc:
    // 0x20a9fc: 0x26440038  addiu       $a0, $s2, 0x38
    ctx->pc = 0x20a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x20aa00: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x20AA00u;
    SET_GPR_U32(ctx, 31, 0x20AA08u);
    ctx->pc = 0x20AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AA00u;
    // 0x20aa04: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x20AA00u, 0x20AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AA08u;
label_20aa08:
    // 0x20aa08: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x20aa08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x20aa0c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x20aa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20aa10: 0xc082918  jal         func_20A460
    ctx->pc = 0x20AA10u;
    SET_GPR_U32(ctx, 31, 0x20AA18u);
    ctx->pc = 0x20AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AA10u;
    // 0x20aa14: 0xe6140000  swc1        $f20, 0x0($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20AA10u, 0x20AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AA18u;
label_20aa18:
    // 0x20aa18: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x20aa18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x20aa1c: 0x271182a  slt         $v1, $s3, $s1
    ctx->pc = 0x20aa1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x20aa20: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x20AA20u;
    {
        const bool branch_taken_0x20aa20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AA20u;
        // 0x20aa24: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aa20) {
            ctx->pc = 0x20A9FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a9fc;
        }
    }
    ctx->pc = 0x20AA28u;
label_20aa28:
    // 0x20aa28: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20aa28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20aa2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x20aa2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20aa30: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x20aa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20aa34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20aa34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20aa38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20aa38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20aa3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20aa3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20aa40: 0x3e00008  jr          $ra
    ctx->pc = 0x20AA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AA40u;
        // 0x20aa44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AA48u;
    // 0x20aa48: 0x0  nop
    ctx->pc = 0x20aa48u;
    // NOP
    // 0x20aa4c: 0x0  nop
    ctx->pc = 0x20aa4cu;
    // NOP
    // 0x20aa50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20aa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20aa54: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AA54u;
    {
        const bool branch_taken_0x20aa54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AA54u;
        // 0x20aa58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aa54) {
            ctx->pc = 0x20AA64u;
            goto label_20aa64;
        }
    }
    ctx->pc = 0x20AA5Cu;
    // 0x20aa5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20AA5Cu;
    {
        const bool branch_taken_0x20aa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa5c) {
            ctx->pc = 0x20AA68u;
            goto label_20aa68;
        }
    }
    ctx->pc = 0x20AA64u;
label_20aa64:
    // 0x20aa64: 0x8f849d10  lw          $a0, -0x62F0($gp)
    ctx->pc = 0x20aa64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
label_20aa68:
    // 0x20aa68: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20AA68u;
    {
        const bool branch_taken_0x20aa68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa68) {
            ctx->pc = 0x20AAB8u;
            goto label_20aab8;
        }
    }
    ctx->pc = 0x20AA70u;
    // 0x20aa70: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x20aa70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x20aa74: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20AA74u;
    {
        const bool branch_taken_0x20aa74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa74) {
            ctx->pc = 0x20AAB8u;
            goto label_20aab8;
        }
    }
    ctx->pc = 0x20AA7Cu;
    // 0x20aa7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20aa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20aa80: 0xa085000a  sb          $a1, 0xA($a0)
    ctx->pc = 0x20aa80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x20aa84: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x20aa84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x20aa88: 0x50650009  beql        $v1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20AA88u;
    {
        const bool branch_taken_0x20aa88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x20aa88) {
            ctx->pc = 0x20AA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20AA88u;
            // 0x20aa8c: 0x8c8405a0  lw          $a0, 0x5A0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1440)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20AAB0u;
            goto label_20aab0;
        }
    }
    ctx->pc = 0x20AA90u;
    // 0x20aa90: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AA90u;
    {
        const bool branch_taken_0x20aa90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa90) {
            ctx->pc = 0x20AA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20AA90u;
            // 0x20aa94: 0x8c8405a0  lw          $a0, 0x5A0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1440)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20AAA0u;
            goto label_20aaa0;
        }
    }
    ctx->pc = 0x20AA98u;
    // 0x20aa98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20AA98u;
    {
        const bool branch_taken_0x20aa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AA98u;
        // 0x20aa9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aa98) {
            ctx->pc = 0x20AABCu;
            goto label_20aabc;
        }
    }
    ctx->pc = 0x20AAA0u;
label_20aaa0:
    // 0x20aaa0: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x20AAA0u;
    SET_GPR_U32(ctx, 31, 0x20AAA8u);
    ctx->pc = 0x20AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AAA0u;
    // 0x20aaa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x20AAA0u, 0x20AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AAA8u;
label_20aaa8:
    // 0x20aaa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20AAA8u;
    {
        const bool branch_taken_0x20aaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aaa8) {
            ctx->pc = 0x20AAB8u;
            goto label_20aab8;
        }
    }
    ctx->pc = 0x20AAB0u;
label_20aab0:
    // 0x20aab0: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x20AAB0u;
    SET_GPR_U32(ctx, 31, 0x20AAB8u);
    ctx->pc = 0x20AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AAB0u;
    // 0x20aab4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x20AAB0u, 0x20AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AAB8u;
label_20aab8:
    // 0x20aab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20aab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20aabc:
    // 0x20aabc: 0x3e00008  jr          $ra
    ctx->pc = 0x20AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AABCu;
        // 0x20aac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AAC4u;
    // 0x20aac4: 0x0  nop
    ctx->pc = 0x20aac4u;
    // NOP
    // 0x20aac8: 0x0  nop
    ctx->pc = 0x20aac8u;
    // NOP
    // 0x20aacc: 0x0  nop
    ctx->pc = 0x20aaccu;
    // NOP
    // 0x20aad0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20aad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20aad4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20aad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20aad8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20aad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20aadc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20aadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20aae0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20aae0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aae4: 0x10a0005f  beqz        $a1, . + 4 + (0x5F << 2)
    ctx->pc = 0x20AAE4u;
    {
        const bool branch_taken_0x20aae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AAE4u;
        // 0x20aae8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aae4) {
            ctx->pc = 0x20AC64u;
            goto label_20ac64;
        }
    }
    ctx->pc = 0x20AAECu;
    // 0x20aaec: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x20AAECu;
    {
        const bool branch_taken_0x20aaec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aaec) {
            ctx->pc = 0x20ABA4u;
            goto label_20aba4;
        }
    }
    ctx->pc = 0x20AAF4u;
    // 0x20aaf4: 0x8246000c  lb          $a2, 0xC($s2)
    ctx->pc = 0x20aaf4u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x20aaf8: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20aaf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20aafc: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x20AAFCu;
    {
        const bool branch_taken_0x20aafc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AAFCu;
        // 0x20ab00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aafc) {
            ctx->pc = 0x20AC64u;
            goto label_20ac64;
        }
    }
    ctx->pc = 0x20AB04u;
    // 0x20ab04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20ab04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20ab08:
    // 0x20ab08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x20ab08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20ab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ab10: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x20AB10u;
    {
        const bool branch_taken_0x20ab10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20ab10) {
            ctx->pc = 0x20AB88u;
            goto label_20ab88;
        }
    }
    ctx->pc = 0x20AB18u;
    // 0x20ab18: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x20AB18u;
    {
        const bool branch_taken_0x20ab18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ab18) {
            ctx->pc = 0x20AB88u;
            goto label_20ab88;
        }
    }
    ctx->pc = 0x20AB20u;
    // 0x20ab20: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x20ab20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x20ab24: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x20AB24u;
    {
        const bool branch_taken_0x20ab24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ab24) {
            ctx->pc = 0x20AB88u;
            goto label_20ab88;
        }
    }
    ctx->pc = 0x20AB2Cu;
    // 0x20ab2c: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x20ab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x20ab30: 0x91082a  slt         $at, $a0, $s1
    ctx->pc = 0x20ab30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x20ab34: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AB34u;
    {
        const bool branch_taken_0x20ab34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ab34) {
            ctx->pc = 0x20AB44u;
            goto label_20ab44;
        }
    }
    ctx->pc = 0x20AB3Cu;
    // 0x20ab3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20AB3Cu;
    {
        const bool branch_taken_0x20ab3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB3Cu;
        // 0x20ab40: 0x41940  sll         $v1, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab3c) {
            ctx->pc = 0x20AB5Cu;
            goto label_20ab5c;
        }
    }
    ctx->pc = 0x20AB44u;
label_20ab44:
    // 0x20ab44: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AB44u;
    {
        const bool branch_taken_0x20ab44 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x20ab44) {
            ctx->pc = 0x20AB54u;
            goto label_20ab54;
        }
    }
    ctx->pc = 0x20AB4Cu;
    // 0x20ab4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20AB4Cu;
    {
        const bool branch_taken_0x20ab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB4Cu;
        // 0x20ab50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab4c) {
            ctx->pc = 0x20AB58u;
            goto label_20ab58;
        }
    }
    ctx->pc = 0x20AB54u;
label_20ab54:
    // 0x20ab54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20ab54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20ab58:
    // 0x20ab58: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x20ab58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_20ab5c:
    // 0x20ab5c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x20ab5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20ab60: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x20ab60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ab64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ab64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ab68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ab6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20ab6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ab70: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20ab70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x20ab74: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x20ab74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ab78: 0xa0620012  sb          $v0, 0x12($v1)
    ctx->pc = 0x20ab78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x20ab7c: 0x8246000d  lb          $a2, 0xD($s2)
    ctx->pc = 0x20ab7cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x20ab80: 0xc082660  jal         func_209980
    ctx->pc = 0x20AB80u;
    SET_GPR_U32(ctx, 31, 0x20AB88u);
    ctx->pc = 0x20AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AB80u;
    // 0x20ab84: 0x24640010  addiu       $a0, $v1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20AB80u, 0x20AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AB88u;
label_20ab88:
    // 0x20ab88: 0x8246000c  lb          $a2, 0xC($s2)
    ctx->pc = 0x20ab88u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x20ab8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20ab8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20ab90: 0x226182a  slt         $v1, $s1, $a2
    ctx->pc = 0x20ab90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20ab94: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x20AB94u;
    {
        const bool branch_taken_0x20ab94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB94u;
        // 0x20ab98: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab94) {
            ctx->pc = 0x20AB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ab08;
        }
    }
    ctx->pc = 0x20AB9Cu;
label_20ab9c:
    // 0x20ab9c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x20AB9Cu;
    {
        const bool branch_taken_0x20ab9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB9Cu;
        // 0x20aba0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab9c) {
            ctx->pc = 0x20AC68u;
            goto label_20ac68;
        }
    }
    ctx->pc = 0x20ABA4u;
label_20aba4:
    // 0x20aba4: 0x8f839d10  lw          $v1, -0x62F0($gp)
    ctx->pc = 0x20aba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20aba8: 0x8063000c  lb          $v1, 0xC($v1)
    ctx->pc = 0x20aba8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20abac: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x20abacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20abb0: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x20ABB0u;
    {
        const bool branch_taken_0x20abb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ABB0u;
        // 0x20abb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20abb0) {
            ctx->pc = 0x20AC64u;
            goto label_20ac64;
        }
    }
    ctx->pc = 0x20ABB8u;
    // 0x20abb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20abb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20abbc:
    // 0x20abbc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20abbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20abc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20abc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20abc4: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x20ABC4u;
    {
        const bool branch_taken_0x20abc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20abc4) {
            ctx->pc = 0x20AC44u;
            goto label_20ac44;
        }
    }
    ctx->pc = 0x20ABCCu;
    // 0x20abcc: 0x8f869d10  lw          $a2, -0x62F0($gp)
    ctx->pc = 0x20abccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20abd0: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x20ABD0u;
    {
        const bool branch_taken_0x20abd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x20abd0) {
            ctx->pc = 0x20AC44u;
            goto label_20ac44;
        }
    }
    ctx->pc = 0x20ABD8u;
    // 0x20abd8: 0x90c30009  lbu         $v1, 0x9($a2)
    ctx->pc = 0x20abd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x20abdc: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x20ABDCu;
    {
        const bool branch_taken_0x20abdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20abdc) {
            ctx->pc = 0x20AC44u;
            goto label_20ac44;
        }
    }
    ctx->pc = 0x20ABE4u;
    // 0x20abe4: 0x80c2000c  lb          $v0, 0xC($a2)
    ctx->pc = 0x20abe4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x20abe8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x20abe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20abec: 0x90082a  slt         $at, $a0, $s0
    ctx->pc = 0x20abecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x20abf0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20ABF0u;
    {
        const bool branch_taken_0x20abf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20abf0) {
            ctx->pc = 0x20AC00u;
            goto label_20ac00;
        }
    }
    ctx->pc = 0x20ABF8u;
    // 0x20abf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20ABF8u;
    {
        const bool branch_taken_0x20abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ABF8u;
        // 0x20abfc: 0x41940  sll         $v1, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20abf8) {
            ctx->pc = 0x20AC18u;
            goto label_20ac18;
        }
    }
    ctx->pc = 0x20AC00u;
label_20ac00:
    // 0x20ac00: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AC00u;
    {
        const bool branch_taken_0x20ac00 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20ac00) {
            ctx->pc = 0x20AC10u;
            goto label_20ac10;
        }
    }
    ctx->pc = 0x20AC08u;
    // 0x20ac08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20AC08u;
    {
        const bool branch_taken_0x20ac08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC08u;
        // 0x20ac0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac08) {
            ctx->pc = 0x20AC14u;
            goto label_20ac14;
        }
    }
    ctx->pc = 0x20AC10u;
label_20ac10:
    // 0x20ac10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20ac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20ac14:
    // 0x20ac14: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x20ac14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_20ac18:
    // 0x20ac18: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x20ac18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20ac1c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x20ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ac20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ac24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ac28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20ac28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ac2c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x20ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x20ac30: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x20ac30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ac34: 0xa0620012  sb          $v0, 0x12($v1)
    ctx->pc = 0x20ac34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x20ac38: 0x80c6000d  lb          $a2, 0xD($a2)
    ctx->pc = 0x20ac38u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x20ac3c: 0xc082660  jal         func_209980
    ctx->pc = 0x20AC3Cu;
    SET_GPR_U32(ctx, 31, 0x20AC44u);
    ctx->pc = 0x20AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AC3Cu;
    // 0x20ac40: 0x24640010  addiu       $a0, $v1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20AC3Cu, 0x20AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC44u;
label_20ac44:
    // 0x20ac44: 0x8f839d10  lw          $v1, -0x62F0($gp)
    ctx->pc = 0x20ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20ac48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20ac48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20ac4c: 0x8063000c  lb          $v1, 0xC($v1)
    ctx->pc = 0x20ac4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20ac50: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x20ac50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20ac54: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x20AC54u;
    {
        const bool branch_taken_0x20ac54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC54u;
        // 0x20ac58: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac54) {
            ctx->pc = 0x20ABBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20abbc;
        }
    }
    ctx->pc = 0x20AC5Cu;
    // 0x20ac5c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x20AC5Cu;
    {
        const bool branch_taken_0x20ac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ac5c) {
            ctx->pc = 0x20AB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ab9c;
        }
    }
    ctx->pc = 0x20AC64u;
label_20ac64:
    // 0x20ac64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20ac64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20ac68:
    // 0x20ac68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20ac68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ac6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ac6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ac70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ac70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ac74: 0x3e00008  jr          $ra
    ctx->pc = 0x20AC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC74u;
        // 0x20ac78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AC7Cu;
    // 0x20ac7c: 0x0  nop
    ctx->pc = 0x20ac7cu;
    // NOP
    // 0x20ac80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20ac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20ac84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20ac84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20ac88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20ac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20ac8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ac90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ac90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ac94: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AC94u;
    {
        const bool branch_taken_0x20ac94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC94u;
        // 0x20ac98: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac94) {
            ctx->pc = 0x20ACA4u;
            goto label_20aca4;
        }
    }
    ctx->pc = 0x20AC9Cu;
    // 0x20ac9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20AC9Cu;
    {
        const bool branch_taken_0x20ac9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC9Cu;
        // 0x20aca0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac9c) {
            ctx->pc = 0x20ACA8u;
            goto label_20aca8;
        }
    }
    ctx->pc = 0x20ACA4u;
label_20aca4:
    // 0x20aca4: 0x8f919d10  lw          $s1, -0x62F0($gp)
    ctx->pc = 0x20aca4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
label_20aca8:
    // 0x20aca8: 0x12200042  beqz        $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x20ACA8u;
    {
        const bool branch_taken_0x20aca8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aca8) {
            ctx->pc = 0x20ADB4u;
            goto label_20adb4;
        }
    }
    ctx->pc = 0x20ACB0u;
    // 0x20acb0: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x20acb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x20acb4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x20ACB4u;
    {
        const bool branch_taken_0x20acb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20acb4) {
            ctx->pc = 0x20ADB4u;
            goto label_20adb4;
        }
    }
    ctx->pc = 0x20ACBCu;
    // 0x20acbc: 0x8222000c  lb          $v0, 0xC($s1)
    ctx->pc = 0x20acbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20acc0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20acc4: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x20acc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20acc8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20ACC8u;
    {
        const bool branch_taken_0x20acc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20acc8) {
            ctx->pc = 0x20ACD8u;
            goto label_20acd8;
        }
    }
    ctx->pc = 0x20ACD0u;
    // 0x20acd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20ACD0u;
    {
        const bool branch_taken_0x20acd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ACD0u;
        // 0x20acd4: 0xa222000d  sb          $v0, 0xD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20acd0) {
            ctx->pc = 0x20ACECu;
            goto label_20acec;
        }
    }
    ctx->pc = 0x20ACD8u;
label_20acd8:
    // 0x20acd8: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20ACD8u;
    {
        const bool branch_taken_0x20acd8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x20acd8) {
            ctx->pc = 0x20ACE4u;
            goto label_20ace4;
        }
    }
    ctx->pc = 0x20ACE0u;
    // 0x20ace0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20ace0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ace4:
    // 0x20ace4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x20ace4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ace8: 0xa222000d  sb          $v0, 0xD($s1)
    ctx->pc = 0x20ace8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
label_20acec:
    // 0x20acec: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x20acecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20acf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20acf4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x20acf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x20acf8: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x20acf8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x20acfc: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x20acfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x20ad00: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20AD00u;
    {
        const bool branch_taken_0x20ad00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ad00) {
            ctx->pc = 0x20ADB4u;
            goto label_20adb4;
        }
    }
    ctx->pc = 0x20AD08u;
    // 0x20ad08: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20ad08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad0c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x20ad0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20ad10:
    // 0x20ad10: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x20ad10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x20ad14: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x20ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20ad18: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x20AD18u;
    SET_GPR_U32(ctx, 31, 0x20AD20u);
    ctx->pc = 0x20AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AD18u;
    // 0x20ad1c: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x20AD18u, 0x20AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AD20u;
label_20ad20:
    // 0x20ad20: 0x8222000d  lb          $v0, 0xD($s1)
    ctx->pc = 0x20ad20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x20ad24: 0x56420012  bnel        $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20AD24u;
    {
        const bool branch_taken_0x20ad24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ad24) {
            ctx->pc = 0x20AD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20AD24u;
            // 0x20ad28: 0x92630001  lbu         $v1, 0x1($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20AD70u;
            goto label_20ad70;
        }
    }
    ctx->pc = 0x20AD2Cu;
    // 0x20ad2c: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x20ad2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x20ad30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20ad34: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20AD34u;
    {
        const bool branch_taken_0x20ad34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ad34) {
            ctx->pc = 0x20AD4Cu;
            goto label_20ad4c;
        }
    }
    ctx->pc = 0x20AD3Cu;
    // 0x20ad3c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20ad40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20ad40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20ad44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20AD44u;
    {
        const bool branch_taken_0x20ad44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD44u;
        // 0x20ad48: 0x3c0340a0  lui         $v1, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad44) {
            ctx->pc = 0x20AD54u;
            goto label_20ad54;
        }
    }
    ctx->pc = 0x20AD4Cu;
label_20ad4c:
    // 0x20ad4c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20ad4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20ad50: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x20ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
label_20ad54:
    // 0x20ad54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20ad58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20ad58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20ad5c: 0x0  nop
    ctx->pc = 0x20ad5cu;
    // NOP
    // 0x20ad60: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20ad60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20ad64: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x20ad64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x20ad68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x20AD68u;
    {
        const bool branch_taken_0x20ad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD68u;
        // 0x20ad6c: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad68) {
            ctx->pc = 0x20AD98u;
            goto label_20ad98;
        }
    }
    ctx->pc = 0x20AD70u;
label_20ad70:
    // 0x20ad70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20ad74: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20AD74u;
    {
        const bool branch_taken_0x20ad74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ad74) {
            ctx->pc = 0x20AD8Cu;
            goto label_20ad8c;
        }
    }
    ctx->pc = 0x20AD7Cu;
    // 0x20ad7c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20ad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20ad80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20ad80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20ad84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20AD84u;
    {
        const bool branch_taken_0x20ad84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD84u;
        // 0x20ad88: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad84) {
            ctx->pc = 0x20AD94u;
            goto label_20ad94;
        }
    }
    ctx->pc = 0x20AD8Cu;
label_20ad8c:
    // 0x20ad8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20ad8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20ad90: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x20ad90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_20ad94:
    // 0x20ad94: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x20ad94u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_20ad98:
    // 0x20ad98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20ad98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad9c: 0xc082918  jal         func_20A460
    ctx->pc = 0x20AD9Cu;
    SET_GPR_U32(ctx, 31, 0x20ADA4u);
    ctx->pc = 0x20ADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AD9Cu;
    // 0x20ada0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20AD9Cu, 0x20ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ADA4u;
label_20ada4:
    // 0x20ada4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20ada4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20ada8: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x20ada8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x20adac: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x20ADACu;
    {
        const bool branch_taken_0x20adac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ADACu;
        // 0x20adb0: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20adac) {
            ctx->pc = 0x20AD10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ad10;
        }
    }
    ctx->pc = 0x20ADB4u;
label_20adb4:
    // 0x20adb4: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x20ADB4u;
    {
        const bool branch_taken_0x20adb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20adb4) {
            ctx->pc = 0x20ADB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20ADB4u;
            // 0x20adb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20ADD8u;
            goto label_20add8;
        }
    }
    ctx->pc = 0x20ADBCu;
    // 0x20adbc: 0x8223000d  lb          $v1, 0xD($s1)
    ctx->pc = 0x20adbcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x20adc0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x20adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x20adc4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20adc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20adc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20adcc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x20adccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x20add0: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x20add0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x20add4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x20add4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_20add8:
    // 0x20add8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20add8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20addc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20addcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ade0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20ade0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ade4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ade4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ade8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ade8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20adec: 0x3e00008  jr          $ra
    ctx->pc = 0x20ADECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ADECu;
        // 0x20adf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20ADECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20ADF4u;
    // 0x20adf4: 0x0  nop
    ctx->pc = 0x20adf4u;
    // NOP
    // 0x20adf8: 0x0  nop
    ctx->pc = 0x20adf8u;
    // NOP
    // 0x20adfc: 0x0  nop
    ctx->pc = 0x20adfcu;
    // NOP
    // 0x20ae00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20ae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20ae04: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AE04u;
    {
        const bool branch_taken_0x20ae04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE04u;
        // 0x20ae08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae04) {
            ctx->pc = 0x20AE14u;
            goto label_20ae14;
        }
    }
    ctx->pc = 0x20AE0Cu;
    // 0x20ae0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20AE0Cu;
    {
        const bool branch_taken_0x20ae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ae0c) {
            ctx->pc = 0x20AE18u;
            goto label_20ae18;
        }
    }
    ctx->pc = 0x20AE14u;
label_20ae14:
    // 0x20ae14: 0x8f849d10  lw          $a0, -0x62F0($gp)
    ctx->pc = 0x20ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
label_20ae18:
    // 0x20ae18: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AE18u;
    {
        const bool branch_taken_0x20ae18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ae18) {
            ctx->pc = 0x20AE28u;
            goto label_20ae28;
        }
    }
    ctx->pc = 0x20AE20u;
    // 0x20ae20: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20AE20u;
    SET_GPR_U32(ctx, 31, 0x20AE28u);
    ctx->pc = 0x20AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AE20u;
    // 0x20ae24: 0x8c840590  lw          $a0, 0x590($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20AE20u, 0x20AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AE28u;
label_20ae28:
    // 0x20ae28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ae28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ae2c: 0x3e00008  jr          $ra
    ctx->pc = 0x20AE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE2Cu;
        // 0x20ae30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AE34u;
    // 0x20ae34: 0x0  nop
    ctx->pc = 0x20ae34u;
    // NOP
    // 0x20ae38: 0x0  nop
    ctx->pc = 0x20ae38u;
    // NOP
    // 0x20ae3c: 0x0  nop
    ctx->pc = 0x20ae3cu;
    // NOP
    // 0x20ae40: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x20ae40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x20ae44: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x20ae44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x20ae48: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20ae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20ae4c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20ae4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20ae50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20ae50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20ae54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20ae54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20ae58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ae58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ae5c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20ae5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ae60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ae64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20ae64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ae68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ae6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20ae6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae70: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x20AE70u;
    {
        const bool branch_taken_0x20ae70 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE70u;
        // 0x20ae74: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae70) {
            ctx->pc = 0x20AEECu;
            goto label_20aeec;
        }
    }
    ctx->pc = 0x20AE78u;
    // 0x20ae78: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x20ae78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20ae7c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AE7Cu;
    {
        const bool branch_taken_0x20ae7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ae7c) {
            ctx->pc = 0x20AE8Cu;
            goto label_20ae8c;
        }
    }
    ctx->pc = 0x20AE84u;
    // 0x20ae84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20AE84u;
    {
        const bool branch_taken_0x20ae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE84u;
        // 0x20ae88: 0x2414000b  addiu       $s4, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae84) {
            ctx->pc = 0x20AE9Cu;
            goto label_20ae9c;
        }
    }
    ctx->pc = 0x20AE8Cu;
label_20ae8c:
    // 0x20ae8c: 0x6030003  bgezl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AE8Cu;
    {
        const bool branch_taken_0x20ae8c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20ae8c) {
            ctx->pc = 0x20AE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20AE8Cu;
            // 0x20ae90: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20AE9Cu;
            goto label_20ae9c;
        }
    }
    ctx->pc = 0x20AE94u;
    // 0x20ae94: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20AE94u;
    {
        const bool branch_taken_0x20ae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE94u;
        // 0x20ae98: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae94) {
            ctx->pc = 0x20AE9Cu;
            goto label_20ae9c;
        }
    }
    ctx->pc = 0x20AE9Cu;
label_20ae9c:
    // 0x20ae9c: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x20ae9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x20aea0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x20AEA0u;
    {
        const bool branch_taken_0x20aea0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AEA0u;
        // 0x20aea4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aea0) {
            ctx->pc = 0x20AED0u;
            goto label_20aed0;
        }
    }
    ctx->pc = 0x20AEA8u;
    // 0x20aea8: 0x27b500e0  addiu       $s5, $sp, 0xE0
    ctx->pc = 0x20aea8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_20aeac:
    // 0x20aeac: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20AEACu;
    SET_GPR_U32(ctx, 31, 0x20AEB4u);
    ctx->pc = 0x20AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AEACu;
    // 0x20aeb0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20AEACu, 0x20AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AEB4u;
label_20aeb4:
    // 0x20aeb4: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x20aeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x20aeb8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x20aeb8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x20aebc: 0x2d4102a  slt         $v0, $s6, $s4
    ctx->pc = 0x20aebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x20aec0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20aec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x20aec4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20AEC4u;
    {
        const bool branch_taken_0x20aec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AEC4u;
        // 0x20aec8: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aec4) {
            ctx->pc = 0x20AEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20aeac;
        }
    }
    ctx->pc = 0x20AECCu;
    // 0x20aecc: 0x0  nop
    ctx->pc = 0x20aeccu;
    // NOP
label_20aed0:
    // 0x20aed0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20aed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aed4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20aed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aed8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20aed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aedc: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20AEDCu;
    SET_GPR_U32(ctx, 31, 0x20AEE4u);
    ctx->pc = 0x20AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AEDCu;
    // 0x20aee0: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20AEDCu, 0x20AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AEE4u;
label_20aee4:
    // 0x20aee4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x20AEE4u;
    {
        const bool branch_taken_0x20aee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AEE4u;
        // 0x20aee8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aee4) {
            ctx->pc = 0x20AFECu;
            goto label_20afec;
        }
    }
    ctx->pc = 0x20AEECu;
label_20aeec:
    // 0x20aeec: 0x8f969d10  lw          $s6, -0x62F0($gp)
    ctx->pc = 0x20aeecu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20aef0: 0x52c0001e  beql        $s6, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x20AEF0u;
    {
        const bool branch_taken_0x20aef0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aef0) {
            ctx->pc = 0x20AEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20AEF0u;
            // 0x20aef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20AF6Cu;
            goto label_20af6c;
        }
    }
    ctx->pc = 0x20AEF8u;
    // 0x20aef8: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x20aef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20aefc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AEFCu;
    {
        const bool branch_taken_0x20aefc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20aefc) {
            ctx->pc = 0x20AF0Cu;
            goto label_20af0c;
        }
    }
    ctx->pc = 0x20AF04u;
    // 0x20af04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20AF04u;
    {
        const bool branch_taken_0x20af04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF04u;
        // 0x20af08: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af04) {
            ctx->pc = 0x20AF1Cu;
            goto label_20af1c;
        }
    }
    ctx->pc = 0x20AF0Cu;
label_20af0c:
    // 0x20af0c: 0x6030003  bgezl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AF0Cu;
    {
        const bool branch_taken_0x20af0c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20af0c) {
            ctx->pc = 0x20AF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20AF0Cu;
            // 0x20af10: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20AF1Cu;
            goto label_20af1c;
        }
    }
    ctx->pc = 0x20AF14u;
    // 0x20af14: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20AF14u;
    {
        const bool branch_taken_0x20af14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF14u;
        // 0x20af18: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af14) {
            ctx->pc = 0x20AF1Cu;
            goto label_20af1c;
        }
    }
    ctx->pc = 0x20AF1Cu;
label_20af1c:
    // 0x20af1c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x20af1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20af20: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x20AF20u;
    {
        const bool branch_taken_0x20af20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF20u;
        // 0x20af24: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af20) {
            ctx->pc = 0x20AF50u;
            goto label_20af50;
        }
    }
    ctx->pc = 0x20AF28u;
    // 0x20af28: 0x27b400b0  addiu       $s4, $sp, 0xB0
    ctx->pc = 0x20af28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_20af2c:
    // 0x20af2c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20AF2Cu;
    SET_GPR_U32(ctx, 31, 0x20AF34u);
    ctx->pc = 0x20AF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AF2Cu;
    // 0x20af30: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20AF2Cu, 0x20AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF34u;
label_20af34:
    // 0x20af34: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x20af34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x20af38: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x20af38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x20af3c: 0x2b3102a  slt         $v0, $s5, $s3
    ctx->pc = 0x20af3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20af40: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20af40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x20af44: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20AF44u;
    {
        const bool branch_taken_0x20af44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF44u;
        // 0x20af48: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af44) {
            ctx->pc = 0x20AF2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20af2c;
        }
    }
    ctx->pc = 0x20AF4Cu;
    // 0x20af4c: 0x0  nop
    ctx->pc = 0x20af4cu;
    // NOP
label_20af50:
    // 0x20af50: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x20af50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20af54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af58: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20af58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af5c: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20AF5Cu;
    SET_GPR_U32(ctx, 31, 0x20AF64u);
    ctx->pc = 0x20AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AF5Cu;
    // 0x20af60: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20AF5Cu, 0x20AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF64u;
label_20af64:
    // 0x20af64: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x20AF64u;
    {
        const bool branch_taken_0x20af64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF64u;
        // 0x20af68: 0x8f939d10  lw          $s3, -0x62F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af64) {
            ctx->pc = 0x20AEE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20aee4;
        }
    }
    ctx->pc = 0x20AF6Cu;
label_20af6c:
    // 0x20af6c: 0xc0830bc  jal         func_20C2F0
    ctx->pc = 0x20AF6Cu;
    SET_GPR_U32(ctx, 31, 0x20AF74u);
    ctx->pc = 0x20C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2F0u, 0x20AF6Cu, 0x20AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF74u;
label_20af74:
    // 0x20af74: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x20af74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20af78: 0xaf829d10  sw          $v0, -0x62F0($gp)
    ctx->pc = 0x20af78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941968), GPR_U32(ctx, 2));
    // 0x20af7c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AF7Cu;
    {
        const bool branch_taken_0x20af7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF7Cu;
        // 0x20af80: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af7c) {
            ctx->pc = 0x20AF8Cu;
            goto label_20af8c;
        }
    }
    ctx->pc = 0x20AF84u;
    // 0x20af84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20AF84u;
    {
        const bool branch_taken_0x20af84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF84u;
        // 0x20af88: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af84) {
            ctx->pc = 0x20AF9Cu;
            goto label_20af9c;
        }
    }
    ctx->pc = 0x20AF8Cu;
label_20af8c:
    // 0x20af8c: 0x6030003  bgezl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AF8Cu;
    {
        const bool branch_taken_0x20af8c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20af8c) {
            ctx->pc = 0x20AF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20AF8Cu;
            // 0x20af90: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20AF9Cu;
            goto label_20af9c;
        }
    }
    ctx->pc = 0x20AF94u;
    // 0x20af94: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20AF94u;
    {
        const bool branch_taken_0x20af94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF94u;
        // 0x20af98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af94) {
            ctx->pc = 0x20AF9Cu;
            goto label_20af9c;
        }
    }
    ctx->pc = 0x20AF9Cu;
label_20af9c:
    // 0x20af9c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x20af9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20afa0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x20AFA0u;
    {
        const bool branch_taken_0x20afa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFA0u;
        // 0x20afa4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afa0) {
            ctx->pc = 0x20AFD0u;
            goto label_20afd0;
        }
    }
    ctx->pc = 0x20AFA8u;
    // 0x20afa8: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x20afa8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_20afac:
    // 0x20afac: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20AFACu;
    SET_GPR_U32(ctx, 31, 0x20AFB4u);
    ctx->pc = 0x20AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AFACu;
    // 0x20afb0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20AFACu, 0x20AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AFB4u;
label_20afb4:
    // 0x20afb4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x20afb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x20afb8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x20afb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x20afbc: 0x2b3102a  slt         $v0, $s5, $s3
    ctx->pc = 0x20afbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20afc0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20afc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x20afc4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20AFC4u;
    {
        const bool branch_taken_0x20afc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFC4u;
        // 0x20afc8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afc4) {
            ctx->pc = 0x20AFACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20afac;
        }
    }
    ctx->pc = 0x20AFCCu;
    // 0x20afcc: 0x0  nop
    ctx->pc = 0x20afccu;
    // NOP
label_20afd0:
    // 0x20afd0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x20afd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20afd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20afd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20afd8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20afd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20afdc: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20AFDCu;
    SET_GPR_U32(ctx, 31, 0x20AFE4u);
    ctx->pc = 0x20AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AFDCu;
    // 0x20afe0: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20AFDCu, 0x20AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AFE4u;
label_20afe4:
    // 0x20afe4: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x20AFE4u;
    {
        const bool branch_taken_0x20afe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFE4u;
        // 0x20afe8: 0x8f939d10  lw          $s3, -0x62F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afe4) {
            ctx->pc = 0x20AEE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20aee4;
        }
    }
    ctx->pc = 0x20AFECu;
label_20afec:
    // 0x20afec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x20afecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20aff0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20aff0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20aff4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20aff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20aff8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20aff8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20affc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20affcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b000: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20b000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20b004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b008: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20b008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b00c: 0x3e00008  jr          $ra
    ctx->pc = 0x20B00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B00Cu;
        // 0x20b010: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B014u;
    // 0x20b014: 0x0  nop
    ctx->pc = 0x20b014u;
    // NOP
    // 0x20b018: 0x0  nop
    ctx->pc = 0x20b018u;
    // NOP
    // 0x20b01c: 0x0  nop
    ctx->pc = 0x20b01cu;
    // NOP
    // 0x20b020: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x20b020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x20b024: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x20b024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x20b028: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20b028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20b02c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20b02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20b030: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20b034: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20b034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20b038: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20b03c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20b03cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20b040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20b044: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20b044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20b048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20b04c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20b04cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b050: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x20B050u;
    {
        const bool branch_taken_0x20b050 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B050u;
        // 0x20b054: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b050) {
            ctx->pc = 0x20B0CCu;
            goto label_20b0cc;
        }
    }
    ctx->pc = 0x20B058u;
    // 0x20b058: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x20b058u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20b05c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B05Cu;
    {
        const bool branch_taken_0x20b05c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b05c) {
            ctx->pc = 0x20B06Cu;
            goto label_20b06c;
        }
    }
    ctx->pc = 0x20B064u;
    // 0x20b064: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B064u;
    {
        const bool branch_taken_0x20b064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B064u;
        // 0x20b068: 0x2414000b  addiu       $s4, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b064) {
            ctx->pc = 0x20B07Cu;
            goto label_20b07c;
        }
    }
    ctx->pc = 0x20B06Cu;
label_20b06c:
    // 0x20b06c: 0x6030003  bgezl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B06Cu;
    {
        const bool branch_taken_0x20b06c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20b06c) {
            ctx->pc = 0x20B070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B06Cu;
            // 0x20b070: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B07Cu;
            goto label_20b07c;
        }
    }
    ctx->pc = 0x20B074u;
    // 0x20b074: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B074u;
    {
        const bool branch_taken_0x20b074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B074u;
        // 0x20b078: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b074) {
            ctx->pc = 0x20B07Cu;
            goto label_20b07c;
        }
    }
    ctx->pc = 0x20B07Cu;
label_20b07c:
    // 0x20b07c: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x20b07cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x20b080: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x20B080u;
    {
        const bool branch_taken_0x20b080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B080u;
        // 0x20b084: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b080) {
            ctx->pc = 0x20B0B0u;
            goto label_20b0b0;
        }
    }
    ctx->pc = 0x20B088u;
    // 0x20b088: 0x27b500e0  addiu       $s5, $sp, 0xE0
    ctx->pc = 0x20b088u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_20b08c:
    // 0x20b08c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20B08Cu;
    SET_GPR_U32(ctx, 31, 0x20B094u);
    ctx->pc = 0x20B090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B08Cu;
    // 0x20b090: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20B08Cu, 0x20B094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B094u;
label_20b094:
    // 0x20b094: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x20b094u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x20b098: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x20b098u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x20b09c: 0x2d4102a  slt         $v0, $s6, $s4
    ctx->pc = 0x20b09cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x20b0a0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20b0a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x20b0a4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20B0A4u;
    {
        const bool branch_taken_0x20b0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0A4u;
        // 0x20b0a8: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0a4) {
            ctx->pc = 0x20B08Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b08c;
        }
    }
    ctx->pc = 0x20B0ACu;
    // 0x20b0ac: 0x0  nop
    ctx->pc = 0x20b0acu;
    // NOP
label_20b0b0:
    // 0x20b0b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20b0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b0b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20b0b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b0b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20b0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b0bc: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20B0BCu;
    SET_GPR_U32(ctx, 31, 0x20B0C4u);
    ctx->pc = 0x20B0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B0BCu;
    // 0x20b0c0: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20B0BCu, 0x20B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B0C4u;
label_20b0c4:
    // 0x20b0c4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x20B0C4u;
    {
        const bool branch_taken_0x20b0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0C4u;
        // 0x20b0c8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0c4) {
            ctx->pc = 0x20B1C8u;
            goto label_20b1c8;
        }
    }
    ctx->pc = 0x20B0CCu;
label_20b0cc:
    // 0x20b0cc: 0x8f969d10  lw          $s6, -0x62F0($gp)
    ctx->pc = 0x20b0ccu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20b0d0: 0x52c0001e  beql        $s6, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x20B0D0u;
    {
        const bool branch_taken_0x20b0d0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b0d0) {
            ctx->pc = 0x20B0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B0D0u;
            // 0x20b0d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B14Cu;
            goto label_20b14c;
        }
    }
    ctx->pc = 0x20B0D8u;
    // 0x20b0d8: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x20b0d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20b0dc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B0DCu;
    {
        const bool branch_taken_0x20b0dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b0dc) {
            ctx->pc = 0x20B0ECu;
            goto label_20b0ec;
        }
    }
    ctx->pc = 0x20B0E4u;
    // 0x20b0e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B0E4u;
    {
        const bool branch_taken_0x20b0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0E4u;
        // 0x20b0e8: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0e4) {
            ctx->pc = 0x20B0FCu;
            goto label_20b0fc;
        }
    }
    ctx->pc = 0x20B0ECu;
label_20b0ec:
    // 0x20b0ec: 0x6030003  bgezl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B0ECu;
    {
        const bool branch_taken_0x20b0ec = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20b0ec) {
            ctx->pc = 0x20B0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B0ECu;
            // 0x20b0f0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B0FCu;
            goto label_20b0fc;
        }
    }
    ctx->pc = 0x20B0F4u;
    // 0x20b0f4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B0F4u;
    {
        const bool branch_taken_0x20b0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0F4u;
        // 0x20b0f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0f4) {
            ctx->pc = 0x20B0FCu;
            goto label_20b0fc;
        }
    }
    ctx->pc = 0x20B0FCu;
label_20b0fc:
    // 0x20b0fc: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x20b0fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20b100: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x20B100u;
    {
        const bool branch_taken_0x20b100 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B100u;
        // 0x20b104: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b100) {
            ctx->pc = 0x20B130u;
            goto label_20b130;
        }
    }
    ctx->pc = 0x20B108u;
    // 0x20b108: 0x27b400b0  addiu       $s4, $sp, 0xB0
    ctx->pc = 0x20b108u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_20b10c:
    // 0x20b10c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20B10Cu;
    SET_GPR_U32(ctx, 31, 0x20B114u);
    ctx->pc = 0x20B110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B10Cu;
    // 0x20b110: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20B10Cu, 0x20B114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B114u;
label_20b114:
    // 0x20b114: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x20b114u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x20b118: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x20b118u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x20b11c: 0x2b3102a  slt         $v0, $s5, $s3
    ctx->pc = 0x20b11cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20b120: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20b120u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x20b124: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20B124u;
    {
        const bool branch_taken_0x20b124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B124u;
        // 0x20b128: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b124) {
            ctx->pc = 0x20B10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b10c;
        }
    }
    ctx->pc = 0x20B12Cu;
    // 0x20b12c: 0x0  nop
    ctx->pc = 0x20b12cu;
    // NOP
label_20b130:
    // 0x20b130: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x20b130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b134: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20b134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b138: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20b138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b13c: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20B13Cu;
    SET_GPR_U32(ctx, 31, 0x20B144u);
    ctx->pc = 0x20B140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B13Cu;
    // 0x20b140: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20B13Cu, 0x20B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B144u;
label_20b144:
    // 0x20b144: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x20B144u;
    {
        const bool branch_taken_0x20b144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B144u;
        // 0x20b148: 0x8f829d10  lw          $v0, -0x62F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b144) {
            ctx->pc = 0x20B1C8u;
            goto label_20b1c8;
        }
    }
    ctx->pc = 0x20B14Cu;
label_20b14c:
    // 0x20b14c: 0xc0830bc  jal         func_20C2F0
    ctx->pc = 0x20B14Cu;
    SET_GPR_U32(ctx, 31, 0x20B154u);
    ctx->pc = 0x20C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2F0u, 0x20B14Cu, 0x20B154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B154u;
label_20b154:
    // 0x20b154: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x20b154u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20b158: 0xaf829d10  sw          $v0, -0x62F0($gp)
    ctx->pc = 0x20b158u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941968), GPR_U32(ctx, 2));
    // 0x20b15c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B15Cu;
    {
        const bool branch_taken_0x20b15c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B15Cu;
        // 0x20b160: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b15c) {
            ctx->pc = 0x20B16Cu;
            goto label_20b16c;
        }
    }
    ctx->pc = 0x20B164u;
    // 0x20b164: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B164u;
    {
        const bool branch_taken_0x20b164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B164u;
        // 0x20b168: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b164) {
            ctx->pc = 0x20B17Cu;
            goto label_20b17c;
        }
    }
    ctx->pc = 0x20B16Cu;
label_20b16c:
    // 0x20b16c: 0x6030003  bgezl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B16Cu;
    {
        const bool branch_taken_0x20b16c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20b16c) {
            ctx->pc = 0x20B170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B16Cu;
            // 0x20b170: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B17Cu;
            goto label_20b17c;
        }
    }
    ctx->pc = 0x20B174u;
    // 0x20b174: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B174u;
    {
        const bool branch_taken_0x20b174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B174u;
        // 0x20b178: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b174) {
            ctx->pc = 0x20B17Cu;
            goto label_20b17c;
        }
    }
    ctx->pc = 0x20B17Cu;
label_20b17c:
    // 0x20b17c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x20b17cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20b180: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x20B180u;
    {
        const bool branch_taken_0x20b180 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B180u;
        // 0x20b184: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b180) {
            ctx->pc = 0x20B1B0u;
            goto label_20b1b0;
        }
    }
    ctx->pc = 0x20B188u;
    // 0x20b188: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x20b188u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_20b18c:
    // 0x20b18c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20B18Cu;
    SET_GPR_U32(ctx, 31, 0x20B194u);
    ctx->pc = 0x20B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B18Cu;
    // 0x20b190: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20B18Cu, 0x20B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B194u;
label_20b194:
    // 0x20b194: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x20b194u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x20b198: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x20b198u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x20b19c: 0x2b3102a  slt         $v0, $s5, $s3
    ctx->pc = 0x20b19cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20b1a0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20b1a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x20b1a4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20B1A4u;
    {
        const bool branch_taken_0x20b1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1A4u;
        // 0x20b1a8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b1a4) {
            ctx->pc = 0x20B18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b18c;
        }
    }
    ctx->pc = 0x20B1ACu;
    // 0x20b1ac: 0x0  nop
    ctx->pc = 0x20b1acu;
    // NOP
label_20b1b0:
    // 0x20b1b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x20b1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b1b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20b1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b1b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20b1b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b1bc: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20B1BCu;
    SET_GPR_U32(ctx, 31, 0x20B1C4u);
    ctx->pc = 0x20B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B1BCu;
    // 0x20b1c0: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20B1BCu, 0x20B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B1C4u;
label_20b1c4:
    // 0x20b1c4: 0x8f829d10  lw          $v0, -0x62F0($gp)
    ctx->pc = 0x20b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
label_20b1c8:
    // 0x20b1c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x20b1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20b1cc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20b1ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20b1d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20b1d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20b1d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20b1d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b1d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20b1d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b1dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20b1dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b1e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20b1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b1e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20b1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1E8u;
        // 0x20b1ec: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B1F0u;
label_20b1f0:
    // 0x20b1f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20b1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20b1f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20b1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20b1f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20b1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20b1fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20b1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20b200: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20b200u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b204: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20b204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20b208: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20b208u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b20c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20b20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20b210: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20b210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b214: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B214u;
    {
        const bool branch_taken_0x20b214 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B214u;
        // 0x20b218: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b214) {
            ctx->pc = 0x20B22Cu;
            goto label_20b22c;
        }
    }
    ctx->pc = 0x20B21Cu;
    // 0x20b21c: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20B21Cu;
    SET_GPR_U32(ctx, 31, 0x20B224u);
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20B21Cu, 0x20B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B224u;
label_20b224:
    // 0x20b224: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20B224u;
    {
        const bool branch_taken_0x20b224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B224u;
        // 0x20b228: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b224) {
            ctx->pc = 0x20B26Cu;
            goto label_20b26c;
        }
    }
    ctx->pc = 0x20B22Cu;
label_20b22c:
    // 0x20b22c: 0x8f849d10  lw          $a0, -0x62F0($gp)
    ctx->pc = 0x20b22cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20b230: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B230u;
    {
        const bool branch_taken_0x20b230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b230) {
            ctx->pc = 0x20B234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B230u;
            // 0x20b234: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B248u;
            goto label_20b248;
        }
    }
    ctx->pc = 0x20B238u;
    // 0x20b238: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20B238u;
    SET_GPR_U32(ctx, 31, 0x20B240u);
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20B238u, 0x20B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B240u;
label_20b240:
    // 0x20b240: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x20B240u;
    {
        const bool branch_taken_0x20b240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B240u;
        // 0x20b244: 0x8f829d10  lw          $v0, -0x62F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b240) {
            ctx->pc = 0x20B26Cu;
            goto label_20b26c;
        }
    }
    ctx->pc = 0x20B248u;
label_20b248:
    // 0x20b248: 0xc0830bc  jal         func_20C2F0
    ctx->pc = 0x20B248u;
    SET_GPR_U32(ctx, 31, 0x20B250u);
    ctx->pc = 0x20C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2F0u, 0x20B248u, 0x20B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B250u;
label_20b250:
    // 0x20b250: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20b250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b254: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20b254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b258: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20b258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b25c: 0xaf829d10  sw          $v0, -0x62F0($gp)
    ctx->pc = 0x20b25cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941968), GPR_U32(ctx, 2));
    // 0x20b260: 0xc082f38  jal         func_20BCE0
    ctx->pc = 0x20B260u;
    SET_GPR_U32(ctx, 31, 0x20B268u);
    ctx->pc = 0x20B264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B260u;
    // 0x20b264: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BCE0u, 0x20B260u, 0x20B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B268u;
label_20b268:
    // 0x20b268: 0x8f829d10  lw          $v0, -0x62F0($gp)
    ctx->pc = 0x20b268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
label_20b26c:
    // 0x20b26c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20b26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b270: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20b270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b274: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20b274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20b278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b27c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20b27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b280: 0x3e00008  jr          $ra
    ctx->pc = 0x20B280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B280u;
        // 0x20b284: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B288u;
    // 0x20b288: 0x0  nop
    ctx->pc = 0x20b288u;
    // NOP
    // 0x20b28c: 0x0  nop
    ctx->pc = 0x20b28cu;
    // NOP
    // 0x20b290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b294: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x20B294u;
    {
        const bool branch_taken_0x20b294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B294u;
        // 0x20b298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b294) {
            ctx->pc = 0x20B2E8u;
            goto label_20b2e8;
        }
    }
    ctx->pc = 0x20B29Cu;
    // 0x20b29c: 0x8f839d10  lw          $v1, -0x62F0($gp)
    ctx->pc = 0x20b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20b2a0: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20B2A0u;
    {
        const bool branch_taken_0x20b2a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b2a0) {
            ctx->pc = 0x20B2C4u;
            goto label_20b2c4;
        }
    }
    ctx->pc = 0x20B2A8u;
    // 0x20b2a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x20b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20b2ac: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20B2ACu;
    {
        const bool branch_taken_0x20b2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b2ac) {
            ctx->pc = 0x20B2D8u;
            goto label_20b2d8;
        }
    }
    ctx->pc = 0x20B2B4u;
    // 0x20b2b4: 0xc083018  jal         func_20C060
    ctx->pc = 0x20B2B4u;
    SET_GPR_U32(ctx, 31, 0x20B2BCu);
    ctx->pc = 0x20C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C060u, 0x20B2B4u, 0x20B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B2BCu;
label_20b2bc:
    // 0x20b2bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20B2BCu;
    {
        const bool branch_taken_0x20b2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B2BCu;
        // 0x20b2c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b2bc) {
            ctx->pc = 0x20B2FCu;
            goto label_20b2fc;
        }
    }
    ctx->pc = 0x20B2C4u;
label_20b2c4:
    // 0x20b2c4: 0xc083018  jal         func_20C060
    ctx->pc = 0x20B2C4u;
    SET_GPR_U32(ctx, 31, 0x20B2CCu);
    ctx->pc = 0x20C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C060u, 0x20B2C4u, 0x20B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B2CCu;
label_20b2cc:
    // 0x20b2cc: 0xaf809d10  sw          $zero, -0x62F0($gp)
    ctx->pc = 0x20b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941968), GPR_U32(ctx, 0));
    // 0x20b2d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20B2D0u;
    {
        const bool branch_taken_0x20b2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B2D0u;
        // 0x20b2d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b2d0) {
            ctx->pc = 0x20B2F8u;
            goto label_20b2f8;
        }
    }
    ctx->pc = 0x20B2D8u;
label_20b2d8:
    // 0x20b2d8: 0xc083018  jal         func_20C060
    ctx->pc = 0x20B2D8u;
    SET_GPR_U32(ctx, 31, 0x20B2E0u);
    ctx->pc = 0x20C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C060u, 0x20B2D8u, 0x20B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B2E0u;
label_20b2e0:
    // 0x20b2e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B2E0u;
    {
        const bool branch_taken_0x20b2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B2E0u;
        // 0x20b2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b2e0) {
            ctx->pc = 0x20B2F8u;
            goto label_20b2f8;
        }
    }
    ctx->pc = 0x20B2E8u;
label_20b2e8:
    // 0x20b2e8: 0xc083018  jal         func_20C060
    ctx->pc = 0x20B2E8u;
    SET_GPR_U32(ctx, 31, 0x20B2F0u);
    ctx->pc = 0x20B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B2E8u;
    // 0x20b2ec: 0x8f849d10  lw          $a0, -0x62F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C060u, 0x20B2E8u, 0x20B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B2F0u;
label_20b2f0:
    // 0x20b2f0: 0xaf809d10  sw          $zero, -0x62F0($gp)
    ctx->pc = 0x20b2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941968), GPR_U32(ctx, 0));
    // 0x20b2f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20b2f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20b2f8:
    // 0x20b2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20b2fc:
    // 0x20b2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x20B2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B2FCu;
        // 0x20b300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B304u;
    // 0x20b304: 0x0  nop
    ctx->pc = 0x20b304u;
    // NOP
    // 0x20b308: 0x0  nop
    ctx->pc = 0x20b308u;
    // NOP
    // 0x20b30c: 0x0  nop
    ctx->pc = 0x20b30cu;
    // NOP
    // 0x20b310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b314: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B314u;
    {
        const bool branch_taken_0x20b314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B314u;
        // 0x20b318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b314) {
            ctx->pc = 0x20B32Cu;
            goto label_20b32c;
        }
    }
    ctx->pc = 0x20B31Cu;
    // 0x20b31c: 0xc0830bc  jal         func_20C2F0
    ctx->pc = 0x20B31Cu;
    SET_GPR_U32(ctx, 31, 0x20B324u);
    ctx->pc = 0x20C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2F0u, 0x20B31Cu, 0x20B324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B324u;
label_20b324:
    // 0x20b324: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20B324u;
    {
        const bool branch_taken_0x20b324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B324u;
        // 0x20b328: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b324) {
            ctx->pc = 0x20B358u;
            goto label_20b358;
        }
    }
    ctx->pc = 0x20B32Cu;
label_20b32c:
    // 0x20b32c: 0x8f849d10  lw          $a0, -0x62F0($gp)
    ctx->pc = 0x20b32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941968)));
    // 0x20b330: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B330u;
    {
        const bool branch_taken_0x20b330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b330) {
            ctx->pc = 0x20B334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B330u;
            // 0x20b334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B348u;
            goto label_20b348;
        }
    }
    ctx->pc = 0x20B338u;
    // 0x20b338: 0xc0830bc  jal         func_20C2F0
    ctx->pc = 0x20B338u;
    SET_GPR_U32(ctx, 31, 0x20B340u);
    ctx->pc = 0x20C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2F0u, 0x20B338u, 0x20B340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B340u;
label_20b340:
    // 0x20b340: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20B340u;
    {
        const bool branch_taken_0x20b340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b340) {
            ctx->pc = 0x20B354u;
            goto label_20b354;
        }
    }
    ctx->pc = 0x20B348u;
label_20b348:
    // 0x20b348: 0xc0830bc  jal         func_20C2F0
    ctx->pc = 0x20B348u;
    SET_GPR_U32(ctx, 31, 0x20B350u);
    ctx->pc = 0x20C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2F0u, 0x20B348u, 0x20B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B350u;
label_20b350:
    // 0x20b350: 0xaf829d10  sw          $v0, -0x62F0($gp)
    ctx->pc = 0x20b350u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941968), GPR_U32(ctx, 2));
label_20b354:
    // 0x20b354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20b358:
    // 0x20b358: 0x3e00008  jr          $ra
    ctx->pc = 0x20B358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B358u;
        // 0x20b35c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B360u;
label_20b360:
    // 0x20b360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b364: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x20B364u;
    {
        const bool branch_taken_0x20b364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B364u;
        // 0x20b368: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b364) {
            ctx->pc = 0x20B3F0u;
            goto label_20b3f0;
        }
    }
    ctx->pc = 0x20B36Cu;
    // 0x20b36c: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x20b36cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x20b370: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x20B370u;
    {
        const bool branch_taken_0x20b370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b370) {
            ctx->pc = 0x20B3F0u;
            goto label_20b3f0;
        }
    }
    ctx->pc = 0x20B378u;
    // 0x20b378: 0x8082000c  lb          $v0, 0xC($a0)
    ctx->pc = 0x20b378u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20b37c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x20b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20b380: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x20b380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20b384: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B384u;
    {
        const bool branch_taken_0x20b384 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b384) {
            ctx->pc = 0x20B394u;
            goto label_20b394;
        }
    }
    ctx->pc = 0x20B38Cu;
    // 0x20b38c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20B38Cu;
    {
        const bool branch_taken_0x20b38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B38Cu;
        // 0x20b390: 0x28c10002  slti        $at, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b38c) {
            ctx->pc = 0x20B3A8u;
            goto label_20b3a8;
        }
    }
    ctx->pc = 0x20B394u;
label_20b394:
    // 0x20b394: 0x4a30003  bgezl       $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B394u;
    {
        const bool branch_taken_0x20b394 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x20b394) {
            ctx->pc = 0x20B398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B394u;
            // 0x20b398: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B3A4u;
            goto label_20b3a4;
        }
    }
    ctx->pc = 0x20B39Cu;
    // 0x20b39c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B39Cu;
    {
        const bool branch_taken_0x20b39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B39Cu;
        // 0x20b3a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b39c) {
            ctx->pc = 0x20B3A4u;
            goto label_20b3a4;
        }
    }
    ctx->pc = 0x20B3A4u;
label_20b3a4:
    // 0x20b3a4: 0x28c10002  slti        $at, $a2, 0x2
    ctx->pc = 0x20b3a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_20b3a8:
    // 0x20b3a8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B3A8u;
    {
        const bool branch_taken_0x20b3a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b3a8) {
            ctx->pc = 0x20B3B8u;
            goto label_20b3b8;
        }
    }
    ctx->pc = 0x20B3B0u;
    // 0x20b3b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B3B0u;
    {
        const bool branch_taken_0x20b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B3B0u;
        // 0x20b3b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b3b0) {
            ctx->pc = 0x20B3C8u;
            goto label_20b3c8;
        }
    }
    ctx->pc = 0x20B3B8u;
label_20b3b8:
    // 0x20b3b8: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B3B8u;
    {
        const bool branch_taken_0x20b3b8 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x20b3b8) {
            ctx->pc = 0x20B3C8u;
            goto label_20b3c8;
        }
    }
    ctx->pc = 0x20B3C0u;
    // 0x20b3c0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B3C0u;
    {
        const bool branch_taken_0x20b3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B3C0u;
        // 0x20b3c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b3c0) {
            ctx->pc = 0x20B3C8u;
            goto label_20b3c8;
        }
    }
    ctx->pc = 0x20B3C8u;
label_20b3c8:
    // 0x20b3c8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x20b3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x20b3cc: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x20b3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20b3d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20b3d4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x20b3d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b3d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20b3dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20b3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20b3e0: 0xa0460012  sb          $a2, 0x12($v0)
    ctx->pc = 0x20b3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x20b3e4: 0x8086000d  lb          $a2, 0xD($a0)
    ctx->pc = 0x20b3e4u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x20b3e8: 0xc082660  jal         func_209980
    ctx->pc = 0x20B3E8u;
    SET_GPR_U32(ctx, 31, 0x20B3F0u);
    ctx->pc = 0x20B3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B3E8u;
    // 0x20b3ec: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20B3E8u, 0x20B3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B3F0u;
label_20b3f0:
    // 0x20b3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x20B3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B3F4u;
        // 0x20b3f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B3FCu;
    // 0x20b3fc: 0x0  nop
    ctx->pc = 0x20b3fcu;
    // NOP
    // 0x20b400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b404: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x20B404u;
    {
        const bool branch_taken_0x20b404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B404u;
        // 0x20b408: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b404) {
            ctx->pc = 0x20B478u;
            goto label_20b478;
        }
    }
    ctx->pc = 0x20B40Cu;
    // 0x20b40c: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x20b40cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x20b410: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x20B410u;
    {
        const bool branch_taken_0x20b410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b410) {
            ctx->pc = 0x20B478u;
            goto label_20b478;
        }
    }
    ctx->pc = 0x20B418u;
    // 0x20b418: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x20b418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20b41c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B41Cu;
    {
        const bool branch_taken_0x20b41c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b41c) {
            ctx->pc = 0x20B42Cu;
            goto label_20b42c;
        }
    }
    ctx->pc = 0x20B424u;
    // 0x20b424: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B424u;
    {
        const bool branch_taken_0x20b424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B424u;
        // 0x20b428: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b424) {
            ctx->pc = 0x20B43Cu;
            goto label_20b43c;
        }
    }
    ctx->pc = 0x20B42Cu;
label_20b42c:
    // 0x20b42c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B42Cu;
    {
        const bool branch_taken_0x20b42c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x20b42c) {
            ctx->pc = 0x20B43Cu;
            goto label_20b43c;
        }
    }
    ctx->pc = 0x20B434u;
    // 0x20b434: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B434u;
    {
        const bool branch_taken_0x20b434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B434u;
        // 0x20b438: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b434) {
            ctx->pc = 0x20B43Cu;
            goto label_20b43c;
        }
    }
    ctx->pc = 0x20B43Cu;
label_20b43c:
    // 0x20b43c: 0xa085000a  sb          $a1, 0xA($a0)
    ctx->pc = 0x20b43cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x20b440: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20b440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b444: 0x9085000a  lbu         $a1, 0xA($a0)
    ctx->pc = 0x20b444u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x20b448: 0x50a30009  beql        $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20B448u;
    {
        const bool branch_taken_0x20b448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b448) {
            ctx->pc = 0x20B44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B448u;
            // 0x20b44c: 0x8c8405a0  lw          $a0, 0x5A0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1440)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B470u;
            goto label_20b470;
        }
    }
    ctx->pc = 0x20B450u;
    // 0x20b450: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B450u;
    {
        const bool branch_taken_0x20b450 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b450) {
            ctx->pc = 0x20B454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B450u;
            // 0x20b454: 0x8c8405a0  lw          $a0, 0x5A0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1440)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B460u;
            goto label_20b460;
        }
    }
    ctx->pc = 0x20B458u;
    // 0x20b458: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20B458u;
    {
        const bool branch_taken_0x20b458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b458) {
            ctx->pc = 0x20B478u;
            goto label_20b478;
        }
    }
    ctx->pc = 0x20B460u;
label_20b460:
    // 0x20b460: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x20B460u;
    SET_GPR_U32(ctx, 31, 0x20B468u);
    ctx->pc = 0x20B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B460u;
    // 0x20b464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x20B460u, 0x20B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B468u;
label_20b468:
    // 0x20b468: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20B468u;
    {
        const bool branch_taken_0x20b468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b468) {
            ctx->pc = 0x20B478u;
            goto label_20b478;
        }
    }
    ctx->pc = 0x20B470u;
label_20b470:
    // 0x20b470: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x20B470u;
    SET_GPR_U32(ctx, 31, 0x20B478u);
    ctx->pc = 0x20B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B470u;
    // 0x20b474: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x20B470u, 0x20B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B478u;
label_20b478:
    // 0x20b478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b47c: 0x3e00008  jr          $ra
    ctx->pc = 0x20B47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B47Cu;
        // 0x20b480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B484u;
    // 0x20b484: 0x0  nop
    ctx->pc = 0x20b484u;
    // NOP
    // 0x20b488: 0x0  nop
    ctx->pc = 0x20b488u;
    // NOP
    // 0x20b48c: 0x0  nop
    ctx->pc = 0x20b48cu;
    // NOP
    // 0x20b490: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20b490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20b494: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20b494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20b498: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x20b498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x20b49c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20b49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x20b4a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20b4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20b4a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20b4a8: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x20B4A8u;
    {
        const bool branch_taken_0x20b4a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B4A8u;
        // 0x20b4ac: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b4a8) {
            ctx->pc = 0x20B570u;
            goto label_20b570;
        }
    }
    ctx->pc = 0x20B4B0u;
    // 0x20b4b0: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x20b4b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x20b4b4: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x20B4B4u;
    {
        const bool branch_taken_0x20b4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b4b4) {
            ctx->pc = 0x20B570u;
            goto label_20b570;
        }
    }
    ctx->pc = 0x20B4BCu;
    // 0x20b4bc: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x20b4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x20b4c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20b4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20b4c4: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x20b4c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20b4c8: 0x0  nop
    ctx->pc = 0x20b4c8u;
    // NOP
    // 0x20b4cc: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x20b4ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20b4d0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x20B4D0u;
    {
        const bool branch_taken_0x20b4d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20b4d0) {
            ctx->pc = 0x20B4E0u;
            goto label_20b4e0;
        }
    }
    ctx->pc = 0x20B4D8u;
    // 0x20b4d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x20B4D8u;
    {
        const bool branch_taken_0x20b4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B4D8u;
        // 0x20b4dc: 0x90830008  lbu         $v1, 0x8($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b4d8) {
            ctx->pc = 0x20B504u;
            goto label_20b504;
        }
    }
    ctx->pc = 0x20B4E0u;
label_20b4e0:
    // 0x20b4e0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x20b4e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20b4e4: 0x0  nop
    ctx->pc = 0x20b4e4u;
    // NOP
    // 0x20b4e8: 0x46146034  c.lt.s      $f12, $f20
    ctx->pc = 0x20b4e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20b4ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x20B4ECu;
    {
        const bool branch_taken_0x20b4ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20b4ec) {
            ctx->pc = 0x20B4FCu;
            goto label_20b4fc;
        }
    }
    ctx->pc = 0x20B4F4u;
    // 0x20b4f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20B4F4u;
    {
        const bool branch_taken_0x20b4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b4f4) {
            ctx->pc = 0x20B500u;
            goto label_20b500;
        }
    }
    ctx->pc = 0x20B4FCu;
label_20b4fc:
    // 0x20b4fc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x20b4fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_20b500:
    // 0x20b500: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x20b500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_20b504:
    // 0x20b504: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x20b504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x20b508: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B508u;
    {
        const bool branch_taken_0x20b508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b508) {
            ctx->pc = 0x20B51Cu;
            goto label_20b51c;
        }
    }
    ctx->pc = 0x20B510u;
    // 0x20b510: 0x8083000c  lb          $v1, 0xC($a0)
    ctx->pc = 0x20b510u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20b514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20B514u;
    {
        const bool branch_taken_0x20b514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B514u;
        // 0x20b518: 0x24710001  addiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b514) {
            ctx->pc = 0x20B520u;
            goto label_20b520;
        }
    }
    ctx->pc = 0x20B51Cu;
label_20b51c:
    // 0x20b51c: 0x8091000c  lb          $s1, 0xC($a0)
    ctx->pc = 0x20b51cu;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_20b520:
    // 0x20b520: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x20b520u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x20b524: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B524u;
    {
        const bool branch_taken_0x20b524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B524u;
        // 0x20b528: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b524) {
            ctx->pc = 0x20B534u;
            goto label_20b534;
        }
    }
    ctx->pc = 0x20B52Cu;
label_20b52c:
    // 0x20b52c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20B52Cu;
    {
        const bool branch_taken_0x20b52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B52Cu;
        // 0x20b530: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b52c) {
            ctx->pc = 0x20B574u;
            goto label_20b574;
        }
    }
    ctx->pc = 0x20B534u;
label_20b534:
    // 0x20b534: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20b534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b538: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x20b538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_20b53c:
    // 0x20b53c: 0x26440038  addiu       $a0, $s2, 0x38
    ctx->pc = 0x20b53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x20b540: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x20B540u;
    SET_GPR_U32(ctx, 31, 0x20B548u);
    ctx->pc = 0x20B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B540u;
    // 0x20b544: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x20B540u, 0x20B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B548u;
label_20b548:
    // 0x20b548: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x20b548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x20b54c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x20b54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20b550: 0xc082918  jal         func_20A460
    ctx->pc = 0x20B550u;
    SET_GPR_U32(ctx, 31, 0x20B558u);
    ctx->pc = 0x20B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B550u;
    // 0x20b554: 0xe6140000  swc1        $f20, 0x0($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20B550u, 0x20B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B558u;
label_20b558:
    // 0x20b558: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x20b558u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x20b55c: 0x271182a  slt         $v1, $s3, $s1
    ctx->pc = 0x20b55cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x20b560: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x20B560u;
    {
        const bool branch_taken_0x20b560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B560u;
        // 0x20b564: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b560) {
            ctx->pc = 0x20B53Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b53c;
        }
    }
    ctx->pc = 0x20B568u;
    // 0x20b568: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x20B568u;
    {
        const bool branch_taken_0x20b568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b568) {
            ctx->pc = 0x20B52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b52c;
        }
    }
    ctx->pc = 0x20B570u;
label_20b570:
    // 0x20b570: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20b570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_20b574:
    // 0x20b574: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x20b574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20b578: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x20b578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b57c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20b57cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b580: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20b580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b584: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20b584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b588: 0x3e00008  jr          $ra
    ctx->pc = 0x20B588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B588u;
        // 0x20b58c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B590u;
label_20b590:
    // 0x20b590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20b590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20b594: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20b598: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20b598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20b59c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20b59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20b5a0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20b5a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b5a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20b5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20b5a8: 0x12600043  beqz        $s3, . + 4 + (0x43 << 2)
    ctx->pc = 0x20B5A8u;
    {
        const bool branch_taken_0x20b5a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B5A8u;
        // 0x20b5ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b5a8) {
            ctx->pc = 0x20B6B8u;
            goto label_20b6b8;
        }
    }
    ctx->pc = 0x20B5B0u;
    // 0x20b5b0: 0x92630009  lbu         $v1, 0x9($s3)
    ctx->pc = 0x20b5b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x20b5b4: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x20B5B4u;
    {
        const bool branch_taken_0x20b5b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b5b4) {
            ctx->pc = 0x20B6B8u;
            goto label_20b6b8;
        }
    }
    ctx->pc = 0x20B5BCu;
    // 0x20b5bc: 0x8263000c  lb          $v1, 0xC($s3)
    ctx->pc = 0x20b5bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20b5c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20b5c4: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x20b5c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20b5c8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B5C8u;
    {
        const bool branch_taken_0x20b5c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b5c8) {
            ctx->pc = 0x20B5D8u;
            goto label_20b5d8;
        }
    }
    ctx->pc = 0x20B5D0u;
    // 0x20b5d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20B5D0u;
    {
        const bool branch_taken_0x20b5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B5D0u;
        // 0x20b5d4: 0xa263000d  sb          $v1, 0xD($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b5d0) {
            ctx->pc = 0x20B5ECu;
            goto label_20b5ec;
        }
    }
    ctx->pc = 0x20B5D8u;
label_20b5d8:
    // 0x20b5d8: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20B5D8u;
    {
        const bool branch_taken_0x20b5d8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x20b5d8) {
            ctx->pc = 0x20B5E4u;
            goto label_20b5e4;
        }
    }
    ctx->pc = 0x20B5E0u;
    // 0x20b5e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20b5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20b5e4:
    // 0x20b5e4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x20b5e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b5e8: 0xa263000d  sb          $v1, 0xD($s3)
    ctx->pc = 0x20b5e8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 3));
label_20b5ec:
    // 0x20b5ec: 0x92640008  lbu         $a0, 0x8($s3)
    ctx->pc = 0x20b5ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x20b5f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20b5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b5f4: 0x34840002  ori         $a0, $a0, 0x2
    ctx->pc = 0x20b5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x20b5f8: 0xa2640008  sb          $a0, 0x8($s3)
    ctx->pc = 0x20b5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x20b5fc: 0x92640009  lbu         $a0, 0x9($s3)
    ctx->pc = 0x20b5fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x20b600: 0x1483002d  bne         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x20B600u;
    {
        const bool branch_taken_0x20b600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20b600) {
            ctx->pc = 0x20B6B8u;
            goto label_20b6b8;
        }
    }
    ctx->pc = 0x20B608u;
    // 0x20b608: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20b608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b60c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x20b60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20b610:
    // 0x20b610: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x20b610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x20b614: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x20b614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20b618: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x20B618u;
    SET_GPR_U32(ctx, 31, 0x20B620u);
    ctx->pc = 0x20B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B618u;
    // 0x20b61c: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x20B618u, 0x20B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B620u;
label_20b620:
    // 0x20b620: 0x8262000d  lb          $v0, 0xD($s3)
    ctx->pc = 0x20b620u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x20b624: 0x16220012  bne         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20B624u;
    {
        const bool branch_taken_0x20b624 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b624) {
            ctx->pc = 0x20B670u;
            goto label_20b670;
        }
    }
    ctx->pc = 0x20B62Cu;
    // 0x20b62c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x20b62cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x20b630: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20b630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b634: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B634u;
    {
        const bool branch_taken_0x20b634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b634) {
            ctx->pc = 0x20B64Cu;
            goto label_20b64c;
        }
    }
    ctx->pc = 0x20B63Cu;
    // 0x20b63c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20b640: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20b640u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20b644: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20B644u;
    {
        const bool branch_taken_0x20b644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B644u;
        // 0x20b648: 0x3c0340a0  lui         $v1, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b644) {
            ctx->pc = 0x20B654u;
            goto label_20b654;
        }
    }
    ctx->pc = 0x20B64Cu;
label_20b64c:
    // 0x20b64c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20b64cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20b650: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x20b650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
label_20b654:
    // 0x20b654: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20b654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b658: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20b658u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20b65c: 0x0  nop
    ctx->pc = 0x20b65cu;
    // NOP
    // 0x20b660: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20b660u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20b664: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x20b664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x20b668: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20B668u;
    {
        const bool branch_taken_0x20b668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B668u;
        // 0x20b66c: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b668) {
            ctx->pc = 0x20B69Cu;
            goto label_20b69c;
        }
    }
    ctx->pc = 0x20B670u;
label_20b670:
    // 0x20b670: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x20b670u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x20b674: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20b674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b678: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B678u;
    {
        const bool branch_taken_0x20b678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b678) {
            ctx->pc = 0x20B690u;
            goto label_20b690;
        }
    }
    ctx->pc = 0x20B680u;
    // 0x20b680: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20b680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20b684: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20b684u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20b688: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20B688u;
    {
        const bool branch_taken_0x20b688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B688u;
        // 0x20b68c: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b688) {
            ctx->pc = 0x20B698u;
            goto label_20b698;
        }
    }
    ctx->pc = 0x20B690u;
label_20b690:
    // 0x20b690: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20b690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20b694: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x20b694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_20b698:
    // 0x20b698: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x20b698u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_20b69c:
    // 0x20b69c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20b69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b6a0: 0xc082918  jal         func_20A460
    ctx->pc = 0x20B6A0u;
    SET_GPR_U32(ctx, 31, 0x20B6A8u);
    ctx->pc = 0x20B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B6A0u;
    // 0x20b6a4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20B6A0u, 0x20B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B6A8u;
label_20b6a8:
    // 0x20b6a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20b6a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20b6ac: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x20b6acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x20b6b0: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x20B6B0u;
    {
        const bool branch_taken_0x20b6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B6B0u;
        // 0x20b6b4: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b6b0) {
            ctx->pc = 0x20B610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b610;
        }
    }
    ctx->pc = 0x20B6B8u;
label_20b6b8:
    // 0x20b6b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20b6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b6bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20b6bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b6c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20b6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b6c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20b6c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b6c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20b6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x20B6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B6CCu;
        // 0x20b6d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B6D4u;
    // 0x20b6d4: 0x0  nop
    ctx->pc = 0x20b6d4u;
    // NOP
    // 0x20b6d8: 0x0  nop
    ctx->pc = 0x20b6d8u;
    // NOP
    // 0x20b6dc: 0x0  nop
    ctx->pc = 0x20b6dcu;
    // NOP
    // 0x20b6e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b6e4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B6E4u;
    {
        const bool branch_taken_0x20b6e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B6E4u;
        // 0x20b6e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b6e4) {
            ctx->pc = 0x20B6F4u;
            goto label_20b6f4;
        }
    }
    ctx->pc = 0x20B6ECu;
    // 0x20b6ec: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20B6ECu;
    SET_GPR_U32(ctx, 31, 0x20B6F4u);
    ctx->pc = 0x20B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B6ECu;
    // 0x20b6f0: 0x8c840590  lw          $a0, 0x590($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20B6ECu, 0x20B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B6F4u;
label_20b6f4:
    // 0x20b6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B6F8u;
        // 0x20b6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B700u;
label_20b700:
    // 0x20b700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20b700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20b704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20b704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20b708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20b70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20b70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20b710: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20b710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b714: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x20B714u;
    {
        const bool branch_taken_0x20b714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B714u;
        // 0x20b718: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b714) {
            ctx->pc = 0x20B740u;
            goto label_20b740;
        }
    }
    ctx->pc = 0x20B71Cu;
    // 0x20b71c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20b71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b720: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20b720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20b724:
    // 0x20b724: 0x8e040594  lw          $a0, 0x594($s0)
    ctx->pc = 0x20b724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1428)));
    // 0x20b728: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x20B728u;
    SET_GPR_U32(ctx, 31, 0x20B730u);
    ctx->pc = 0x20B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B728u;
    // 0x20b72c: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x20B728u, 0x20B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B730u;
label_20b730:
    // 0x20b730: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20b730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20b734: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x20b734u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20b738: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20B738u;
    {
        const bool branch_taken_0x20b738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B738u;
        // 0x20b73c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b738) {
            ctx->pc = 0x20B724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b724;
        }
    }
    ctx->pc = 0x20B740u;
label_20b740:
    // 0x20b740: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20b740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b744: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20b744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b748: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20b748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b74c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20b74cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b750: 0x3e00008  jr          $ra
    ctx->pc = 0x20B750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B750u;
        // 0x20b754: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B758u;
    // 0x20b758: 0x0  nop
    ctx->pc = 0x20b758u;
    // NOP
    // 0x20b75c: 0x0  nop
    ctx->pc = 0x20b75cu;
    // NOP
    // 0x20b760: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x20b760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x20b764: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x20b764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x20b768: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x20b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x20b76c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20b76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20b770: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x20b770u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b774: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20b774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20b778: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20b778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20b77c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20b77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20b780: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20b780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20b784: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20b784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20b788: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20b788u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b78c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20b78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20b790: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x20b790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b794: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x20b794u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20b798: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B798u;
    {
        const bool branch_taken_0x20b798 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B798u;
        // 0x20b79c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b798) {
            ctx->pc = 0x20B7A8u;
            goto label_20b7a8;
        }
    }
    ctx->pc = 0x20B7A0u;
    // 0x20b7a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B7A0u;
    {
        const bool branch_taken_0x20b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B7A0u;
        // 0x20b7a4: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b7a0) {
            ctx->pc = 0x20B7B8u;
            goto label_20b7b8;
        }
    }
    ctx->pc = 0x20B7A8u;
label_20b7a8:
    // 0x20b7a8: 0x6030003  bgezl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B7A8u;
    {
        const bool branch_taken_0x20b7a8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x20b7a8) {
            ctx->pc = 0x20B7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B7A8u;
            // 0x20b7ac: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B7B8u;
            goto label_20b7b8;
        }
    }
    ctx->pc = 0x20B7B0u;
    // 0x20b7b0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B7B0u;
    {
        const bool branch_taken_0x20b7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B7B0u;
        // 0x20b7b4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b7b0) {
            ctx->pc = 0x20B7B8u;
            goto label_20b7b8;
        }
    }
    ctx->pc = 0x20B7B8u;
label_20b7b8:
    // 0x20b7b8: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x20b7b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20b7bc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x20B7BCu;
    {
        const bool branch_taken_0x20b7bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B7BCu;
        // 0x20b7c0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b7bc) {
            ctx->pc = 0x20B7F0u;
            goto label_20b7f0;
        }
    }
    ctx->pc = 0x20B7C4u;
    // 0x20b7c4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x20b7c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b7c8: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x20b7c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_20b7cc:
    // 0x20b7cc: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20B7CCu;
    SET_GPR_U32(ctx, 31, 0x20B7D4u);
    ctx->pc = 0x20B7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B7CCu;
    // 0x20b7d0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20B7CCu, 0x20B7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7D4u;
label_20b7d4:
    // 0x20b7d4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x20b7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x20b7d8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x20b7d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x20b7dc: 0x2d3102a  slt         $v0, $s6, $s3
    ctx->pc = 0x20b7dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20b7e0: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x20b7e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x20b7e4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20B7E4u;
    {
        const bool branch_taken_0x20b7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B7E4u;
        // 0x20b7e8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b7e4) {
            ctx->pc = 0x20B7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b7cc;
        }
    }
    ctx->pc = 0x20B7ECu;
    // 0x20b7ec: 0x0  nop
    ctx->pc = 0x20b7ecu;
    // NOP
label_20b7f0:
    // 0x20b7f0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x20B7F0u;
    SET_GPR_U32(ctx, 31, 0x20B7F8u);
    ctx->pc = 0x20B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B7F0u;
    // 0x20b7f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x20B7F0u, 0x20B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7F8u;
label_20b7f8:
    // 0x20b7f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20b7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b7fc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x20b7fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b800: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x20b800u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b804: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20b804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b808: 0xc082e10  jal         func_20B840
    ctx->pc = 0x20B808u;
    SET_GPR_U32(ctx, 31, 0x20B810u);
    ctx->pc = 0x20B80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B808u;
    // 0x20b80c: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B840u, 0x20B808u, 0x20B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B810u;
label_20b810:
    // 0x20b810: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x20b810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20b814: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x20b814u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20b818: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20b818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20b81c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20b81cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20b820: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20b820u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b824: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20b824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b828: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20b828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b82c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20b82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20b830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b834: 0x3e00008  jr          $ra
    ctx->pc = 0x20B834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B834u;
        // 0x20b838: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B83Cu;
    // 0x20b83c: 0x0  nop
    ctx->pc = 0x20b83cu;
    // NOP
    ctx->pc = 0x20b840u;
}
